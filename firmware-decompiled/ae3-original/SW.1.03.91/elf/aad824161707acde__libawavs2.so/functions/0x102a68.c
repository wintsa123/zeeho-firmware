// 功能：功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。
// rea decompile_all
// name: Avs2DecoderSetSbm
// address: 0x102a68
// body: available
// range: 0x102a68-0x102b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Avs2DecoderSetSbm(DecoderInterface *pSelf,SbmInterface *pSbm,int nIndex)

{
  int iVar1;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  void *pvVar3;
  int nIndex_local;
  SbmInterface *pSbm_local;
  DecoderInterface *pSelf_local;
  u32 phyAddr;
  size_addr tmpaddr;
  Avs2DecCtx *avs2DecCtx;
  Avs2Dec *avs2DecHandle;
  Avs2Dec *avs2Dec;
  
  avs2Dec = (Avs2Dec *)0x0;
  p_Var2 = pSelf[4].Init;
  if (p_Var2 != (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
                0x0) {
    avs2Dec = (Avs2Dec *)pSelf[4].Init;
  }
  if (nIndex == 0) {
    *(SbmInterface **)(p_Var2 + 0x30) = pSbm;
    pvVar3 = SbmBufferAddress(pSbm);
    *(void **)(p_Var2 + 0x40) = pvVar3;
    iVar1 = SbmBufferSize(pSbm);
    *(int *)(p_Var2 + 100) = iVar1;
    *(long *)(p_Var2 + 0x50) = *(long *)(p_Var2 + 0x40) + (long)*(int *)(p_Var2 + 100) + -1;
    pvVar3 = CdcMemGetPhysicAddress(avs2Dec->memops,(avs2Dec->pAvs2VbvInf).pVbvBuf);
    (avs2Dec->pAvs2VbvInf).nVbvBufPhyAddr = (u32)pvVar3;
    pvVar3 = CdcMemGetPhysicAddress(avs2Dec->memops,(avs2Dec->pAvs2VbvInf).pVbvBufEnd);
    (avs2Dec->pAvs2VbvInf).nVbvBufEndPhyAddr = (u32)pvVar3;
  }
  return 0;
}

