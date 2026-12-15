// 功能：功能未能确认；可见对 Mp4CheckVEFree、mp4Divx311SetPvopMbinfo 的调用。
// rea decompile_all
// name: Mp4SetMbInfo
// address: 0x115848
// body: available
// range: 0x115848-0x115edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4SetMbInfo(Mp4Divx311DecState *_MP4State)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  Mp4Divx311DecState *_MP4State_local;
  u32 *pdwTemp;
  int mb_y;
  int mb_x;
  Mp4Divx311DecState *MP4State;
  
  Mp4CheckVEFree();
  iVar1 = _MP4State->pMp4HdrInf->mba;
  sVar3 = _MP4State->pMp4HdrInf->mb_xsize;
  cVar6 = '\0';
  if (sVar3 != 0) {
    cVar6 = (char)(iVar1 / (int)sVar3);
  }
  uVar4 = 0;
  iVar7 = (int)_MP4State->pMp4HdrInf->mb_xsize;
  if (iVar7 != 0) {
    uVar4 = (undefined1)(_MP4State->pMp4HdrInf->mba / iVar7);
  }
  _mp4mbaddr_reg10 = CONCAT31(CONCAT21(mp4mbaddr_reg10_2,(char)iVar1 - cVar6 * (char)sVar3),uVar4);
  _mp4mbh_reg94 = 0;
  _mp4mv1_reg98 = 0;
  _mp4mv2_reg9c = 0;
  _mp4mv3_rega0 = 0;
  _mp4mv4_rega4 = 0;
  if (_MP4State->pMp4HdrInf->prediction_type != '\x03') {
    _mp4mv5_rega8 = 0;
    _mp4mv6_regac = 0;
  }
  _mp4mv7_regb0 = 0;
  _mp4mv8_regb4 = 0;
  bVar2 = _MP4State->pMp4HdrInf->prediction_type;
  if (bVar2 == 1) {
    mp4Divx311SetPvopMbinfo(_MP4State);
  }
  else if (bVar2 < 2) {
    if (bVar2 == 0) {
      mp4Divx311SetIvopMbinfo(_MP4State);
    }
  }
  else if (bVar2 == 2) {
    mp4Divx311SetBvopMbinfo(_MP4State);
  }
  if (((_mp4mbh_reg94 & 0x10000) != 0) && (_MP4State->h263_aic == 0)) {
    if (_MP4State->pMp4HdrInf->short_video_header == 1) {
      _mp4mbh_reg94 = _mp4mbh_reg94 | 0x3f;
    }
    else if (_MP4State->pMp4HdrInf->use_intra_dc_vlc == '\x01') {
      _mp4mbh_reg94 = _mp4mbh_reg94 | 0x3f;
    }
    if (_MP4State->pMp4HdrInf->userDataCodecVersion == 0x137) {
      _mp4mbh_reg94 = _mp4mbh_reg94 | 0x3f;
    }
  }
  _mp4qcinput_reg84 =
       CONCAT31(mp4qcinput_reg84_1,mp4qcinput_reg84 & 0xc0 | _MP4State->pMp4HdrInf->quantizer & 0x3f
               );
  if (((_MP4State->pMp4HdrInf->derived_mb_type != 7) ||
      (_MP4State->pMp4HdrInf->prediction_type == '\x02')) &&
     (cVar6 = Mp4CheckMcFree(), cVar6 != '\0')) {
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x10) = _mp4mbaddr_reg10;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x94) = _mp4mbh_reg94;
    if ((_MP4State->pMp4HdrInf->prediction_type == '\x01') ||
       (_MP4State->pMp4HdrInf->prediction_type == '\x03')) {
      if ((_mp4mbh_reg94 & 0x10000) == 0) {
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x98) = _mp4mv1_reg98;
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x9c) = _mp4mv2_reg9c;
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xa0) = _mp4mv3_rega0;
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xa4) = _mp4mv4_rega4;
      }
    }
    else if (_MP4State->pMp4HdrInf->prediction_type == '\x02') {
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x98) = _mp4mv1_reg98;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x9c) = _mp4mv2_reg9c;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xa0) = _mp4mv3_rega0;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xa4) = _mp4mv4_rega4;
      if ((_mp4mbh_reg94 & 0x40000) != 0) {
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xa8) = _mp4mv5_rega8;
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xac) = _mp4mv6_regac;
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xb0) = _mp4mv7_regb0;
        *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xb4) = _mp4mv8_regb4;
      }
    }
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x84) = _mp4qcinput_reg84;
    uVar5 = _mp4vetrigger_reg18;
    _mp4vetrigger_reg18 = _mp4vetrigger_reg18 & 0xfffffff0;
    if (_MP4State->pMp4HdrInf->macroblok_bounday == '\0') {
      _mp4vetrigger_reg18 = uVar5 & 0x7ffffff0;
    }
    else {
      _mp4vetrigger_reg18 = _mp4vetrigger_reg18 | 0x80000000;
      _MP4State->pMp4HdrInf->macroblok_bounday = '\0';
    }
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x18) = _mp4vetrigger_reg18;
    *(undefined1 *)(_nMp4BaseMpegRegisterAddr + 0x18) = 7;
  }
  return;
}

