// 功能：功能未能确认；可见对 Mp4Initbits、Mp4GetVosHdr 的调用。
// rea decompile_all
// name: mp4NormalParseInitInfo
// address: 0x1059c0
// body: available
// range: 0x1059c0-0x105da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 mp4NormalParseInitInfo(Mp4DecCtx *p,u8 *data,u32 data_len)

{
  Mp4Stream *_ld;
  int iVar1;
  uint uVar2;
  short sVar3;
  s16 sVar4;
  int iVar5;
  Mp4DecState *_MP4State;
  u32 data_len_local;
  u8 *data_local;
  Mp4DecCtx *p_local;
  s32 parser_fps;
  u32 size;
  u8 *extra_data;
  Mp4Stream *ld;
  int nTimeout;
  Mp4DecState *s;
  int nCount;
  s32 ret;
  
  _MP4State = p->s;
  if ((p->videoStreamInfo).nFrameDuration == 0) {
    if ((p->videoStreamInfo).nFrameRate == 0) {
      (p->videoStreamInfo).nFrameDuration = 40000;
    }
    else {
      iVar5 = (p->videoStreamInfo).nFrameRate;
      iVar1 = 0;
      if (iVar5 != 0) {
        iVar1 = 1000000000 / iVar5;
      }
      (p->videoStreamInfo).nFrameDuration = iVar1;
    }
  }
  if (((((p->videoStreamInfo).eCodecFormat == 0x108) || ((p->videoStreamInfo).eCodecFormat == 0x109)
       ) || ((p->videoStreamInfo).eCodecFormat == 0x10a)) && (data_len != 0)) {
    nCount = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ###mp4 Normal Parse Init Info\n",_Mp4ResetSwBitsStatus,"cedarc",
             "mp4NormalParseInitInfo",0x38c);
    }
    _ld = &_MP4State->Mp4BitsStream;
    Mp4Initbits(_ld,data,data_len,data,data + ((ulong)data_len - 1));
    sVar3 = Mp4GetVosHdr(_ld,_MP4State);
    while ((ret = (s32)sVar3, ret != 0 && (nCount = nCount + 1, nCount < 3000))) {
      Mp4Getbits(_ld,8);
      sVar3 = Mp4GetVosHdr(_ld,_MP4State);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: Mp4GetVosHdr, ret = %d\n",_cdc_malloc,"cedarc",
             "mp4NormalParseInitInfo",0x39f,ret);
    }
    sVar4 = Mp4GetVsoHdr(_ld,_MP4State);
    if (sVar4 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mMp4 Get Vso Hdr Failed.\x1b[0m\n",_mp4sdcx_reg78,"cedarc"
               ,"mp4NormalParseInitInfo",0x3b0);
      }
    }
    else {
      sVar3 = Mp4Bytealign(_ld);
      if (sVar3 == 8) {
        _MP4State->pXvidInf->prefixed = 1;
      }
      while (iVar5 = Mp4Showbits(_ld,0x18), iVar5 != 1) {
        Mp4Getbits(_ld,8);
      }
      while (iVar5 = Mp4Showbits(_ld,0x20), iVar5 == 0x1b2) {
        Mp4GetUsrHdr(_ld,_MP4State);
      }
    }
    sVar4 = Mp4GetVolHdr(_ld,_MP4State);
    uVar2 = (uint)sVar4;
    if ((int)uVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mMpeg4 decode frame failed, get vol header failed(%d)!\n\x1b[0m\n"
               ,_mp4sdcx_reg78,"cedarc","mp4NormalParseInitInfo",0x3b6,(ulong)uVar2);
      }
      return uVar2;
    }
    iVar5 = (p->videoStreamInfo).nFrameRate / 1000;
    if ((((_MP4State->newfrmrate != 0) && (iVar5 != 0xf)) &&
        ((iVar5 != 0x17 &&
         ((((iVar5 != 0x18 && (iVar5 != 0x19)) && (iVar5 != 0x1d)) &&
          ((iVar5 != 0x1e && (iVar5 != 0x3b)))))))) && (iVar5 != 0x3c)) {
      Mp4UpdateFramerate(p,_MP4State->newfrmrate);
      _MP4State->newfrmrate = 0;
    }
  }
  return 0;
}

