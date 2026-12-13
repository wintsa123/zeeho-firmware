// 功能：功能未能确认；可见对 liDealWithInitData、liGetStreamInfo 的调用。
// rea decompile_all
// name: __liPrepare
// address: 0x10ce98
// body: available
// range: 0x10ce98-0x10d10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __liPrepare(OmxDecoder *pDec)

{
  int iVar1;
  OmxDecoderOpsS *pOVar2;
  OmxDecoder *pDec_local;
  int ret;
  OmxAwDecoderContext *pCtx;
  
  iVar1 = liDealWithInitData((OmxAwDecoderContext *)pDec);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: decoder prepare\n",_pthread_mutex_init,"omx_vdec_aw","__liPrepare",
             0x1ba);
    }
    liGetStreamInfo((OmxAwDecoderContext *)pDec);
    OmxAcquireMutex((OmxMutexHandle)pDec[0xa31].ops);
    if (pDec[1].ops == (OmxDecoderOpsS *)0x0) {
      AddVDPlugin();
      pOVar2 = (OmxDecoderOpsS *)CreateVideoDecoder();
      pDec[1].ops = pOVar2;
    }
    *(int *)((long)&pDec[0x13].ops + 4) = (int)pDec[0x22].ops;
    *(undefined4 *)((long)&pDec[0xe].ops + 4) = 4;
    if (*(int *)&pDec[2].ops == 0x110) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *** pCtx->mStreamInfo.bIsFramePackage to 1 when it is vc1\n",
               _pthread_mutex_init,"omx_vdec_aw","__liPrepare",0x1d5);
      }
      *(undefined4 *)&pDec[8].ops = 1;
    }
    *(undefined4 *)&pDec[0x11].ops = 1;
    *(undefined4 *)((long)&pDec[0x15].ops + 4) = 0;
    *(undefined4 *)&pDec[0x16].ops = 0;
    *(undefined4 *)((long)&pDec[0x16].ops + 4) = 0;
    *(undefined4 *)&pDec[0x17].ops = 3;
    pOVar2 = (OmxDecoderOpsS *)MemAdapterGetOpsS();
    pDec[0x19].ops = pOVar2;
    pDec[0x23].ops = pDec[0x19].ops;
    CdcMemOpen((ScMemOpsS *)pDec[0x23].ops);
    *(undefined4 *)&pDec[8].ops = 1;
    iVar1 = InitializeVideoDecoder(pDec[1].ops,pDec + 2,pDec + 10);
    if (iVar1 == 0) {
      OmxReleaseMutex((OmxMutexHandle)pDec[0xa31].ops);
      OmxTryPostSem((OmxSemHandle)pDec[0xa33].ops);
      OmxTryPostSem((OmxSemHandle)pDec[0xa32].ops);
    }
    else {
      DestroyVideoDecoder(pDec[1].ops);
      pDec[1].ops = (OmxDecoderOpsS *)0x0;
      (*(code *)pDec[0xa2c].ops)(pDec[0xa2d].ops,4,0);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mIdle transition failed, set_vstream_info() return fail.\n\x1b[0m\n"
               ,_pthread_join,"omx_vdec_aw","__liPrepare",0x1ef);
      }
      OmxReleaseMutex((OmxMutexHandle)pDec[0xa31].ops);
    }
  }
  return iVar1;
}

