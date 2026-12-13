// 功能：功能未能确认；可见对 CdcVeGetIcVeVersion、Mp4InitMSMPEGV1V2Table 的调用。
// rea decompile_all
// name: Mp4Divx311InitDecodeParams
// address: 0x1065c0
// body: available
// range: 0x1065c0-0x106827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mp4Divx311InitDecodeParams(Mp4DecCtx *p,Mp4Divx311DecState *s)

{
  int iVar1;
  uint64_t uVar2;
  Mp4Divx311DecState *s_local;
  Mp4DecCtx *p_local;
  u32 versionId;
  
  p->needKeyFrame = '\x01';
  s->frameCtr = 0;
  s->notCodedFrmCnt = 0;
  uVar2 = CdcVeGetIcVeVersion((p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
  iVar1 = (int)uVar2;
  if ((((iVar1 == 0x1620) || (iVar1 == 0x1625)) || (iVar1 == 0x1633)) ||
     ((iVar1 == 0x1651 || (iVar1 == 0x1701)))) {
    s->hwDivx3Wmv7Wmv8 = '\x01';
  }
  else {
    s->hwDivx3Wmv7Wmv8 = '\0';
  }
  if ((iVar1 == 0x1701) &&
     (((p->videoStreamInfo).eCodecFormat == 0x105 || ((p->videoStreamInfo).eCodecFormat == 0x106))))
  {
    s->hwDivx3Wmv7Wmv8 = '\0';
  }
  s->pMp4HdrInf->bSwVld = '\0';
  if (((((p->videoStreamInfo).eCodecFormat == 0x105) || ((p->videoStreamInfo).eCodecFormat == 0x106)
       ) || ((p->videoStreamInfo).eCodecFormat == 0x107)) ||
     (((p->videoStreamInfo).eCodecFormat == 0x10e || ((p->videoStreamInfo).eCodecFormat == 0x10f))))
  {
    s->pMp4HdrInf->bSwVld = s->hwDivx3Wmv7Wmv8 == '\0';
    s->pMp4HdrInf->resync_marker_disable = 0;
    s->pMp4HdrInf->userDataCodecVersion = 0x137;
    if ((p->videoStreamInfo).eCodecFormat == 0x107) {
      s->pMp4HdrInf->msmpegVersion = 0;
    }
    else if ((p->videoStreamInfo).eCodecFormat == 0x10e) {
      s->pMp4HdrInf->msmpegVersion = 4;
    }
    else if ((p->videoStreamInfo).eCodecFormat == 0x10f) {
      s->pMp4HdrInf->msmpegVersion = 5;
    }
    else if ((p->videoStreamInfo).eCodecFormat == 0x106) {
      s->pMp4HdrInf->msmpegVersion = 2;
    }
    else if ((p->videoStreamInfo).eCodecFormat == 0x105) {
      s->pMp4HdrInf->msmpegVersion = 1;
    }
  }
  if (((p->videoStreamInfo).eCodecFormat == 0x105) || ((p->videoStreamInfo).eCodecFormat == 0x106))
  {
    Mp4InitMSMPEGV1V2Table(s);
  }
  return;
}

