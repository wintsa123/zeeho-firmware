// 功能：功能未能确认；可见对 cdc_malloc 的调用。
// rea decompile_all
// name: Mp4InitMallocBuffer
// address: 0x103810
// body: available
// range: 0x103810-0x1039bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4InitMallocBuffer(Mp4DecCtx *p,Mp4DecState *s)

{
  s32 sVar1;
  Mp4HeaderInf *pMVar2;
  Mp4NormalInf *pMVar3;
  Mp4DecBufInfo *pMVar4;
  Mp4DecState *s_local;
  Mp4DecCtx *p_local;
  
  s->memops = (p->vconfig).memops;
  pMVar2 = (Mp4HeaderInf *)cdc_malloc(0x3b0,"Mp4InitMallocBuffer",0x6a);
  s->pMp4HdrInf = pMVar2;
  if (s->pMp4HdrInf == (Mp4HeaderInf *)0x0) {
    sVar1 = -1;
  }
  else {
    memset(s->pMp4HdrInf,0,0x3b0);
    if (((((p->videoStreamInfo).eCodecFormat == 0x108) ||
         ((p->videoStreamInfo).eCodecFormat == 0x109)) ||
        ((p->videoStreamInfo).eCodecFormat == 0x10a)) ||
       ((p->videoStreamInfo).eCodecFormat == 0x10c)) {
      pMVar3 = (Mp4NormalInf *)cdc_malloc(0x68,"Mp4InitMallocBuffer",0x76);
      s->pXvidInf = pMVar3;
      if (s->pXvidInf == (Mp4NormalInf *)0x0) {
        return -1;
      }
      memset(s->pXvidInf,0,0x68);
    }
    if ((((p->videoStreamInfo).eCodecFormat != 0x108) &&
        ((p->videoStreamInfo).eCodecFormat != 0x109)) &&
       (((p->videoStreamInfo).eCodecFormat != 0x10a &&
        (((p->videoStreamInfo).eCodecFormat != 0x10c && ((p->videoStreamInfo).eCodecFormat != 0x111)
         ))))) {
      pMVar4 = (Mp4DecBufInfo *)cdc_malloc(0x48,"Mp4InitMallocBuffer",0x84);
      s->pMp4DecBuf = pMVar4;
      if (s->pMp4DecBuf == (Mp4DecBufInfo *)0x0) {
        return -1;
      }
      memset(s->pMp4DecBuf,0,0x48);
    }
    sVar1 = 0;
  }
  return sVar1;
}

