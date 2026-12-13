// 功能：功能未能确认；可见对 CdcMemPalloc、cdc_malloc 的调用。
// rea decompile_all
// name: ProcessSkiaConfig
// address: 0x1024b8
// body: available
// range: 0x1024b8-0x1026a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ProcessSkiaConfig(JpegDec *pMjpegDec,MjpegDecodeContext *pMjpegContext)

{
  int iVar1;
  ScMemOpsS *memops;
  u8 *puVar2;
  MjpegDecodeContext *pMjpegContext_local;
  JpegDec *pMjpegDec_local;
  uintptr_t *tmp_ptr;
  ScMemOpsS *_memops;
  
  memops = (pMjpegContext->vconfig).memops;
  if ((pMjpegDec->mode_selection == 0) || (pMjpegDec->output_index_vir_ptr != (u8 *)0x0)) {
    iVar1 = 0;
  }
  else {
    puVar2 = CdcMemPalloc(memops,0x100000,(pMjpegContext->vconfig).veOpsS,
                          (pMjpegContext->vconfig).pVeOpsSelf);
    pMjpegDec->output_index_ptr = puVar2;
    if (pMjpegDec->output_index_ptr == (u8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory is underflow, please check!\x1b[0m\n",
               _FbmReturnBuffer,"cedarc","ProcessSkiaConfig",0x242);
      }
    }
    else {
      memset(pMjpegDec->output_index_ptr,0,0x100000);
      puVar2 = (u8 *)cdc_malloc(0x100000,"ProcessSkiaConfig",0x247);
      pMjpegDec->output_index_vir_ptr = puVar2;
      if (pMjpegDec->output_index_vir_ptr != (u8 *)0x0) {
        memset(pMjpegDec->output_index_vir_ptr,0,0x100000);
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory is underflow, please check!\x1b[0m\n",
               _FbmReturnBuffer,"cedarc","ProcessSkiaConfig",0x24b);
      }
    }
    if (pMjpegDec->output_index_ptr != (u8 *)0x0) {
      CdcMemPfree(memops,pMjpegDec->output_index_ptr,(pMjpegContext->vconfig).veOpsS,
                  (pMjpegContext->vconfig).pVeOpsSelf);
      pMjpegDec->output_index_ptr = (u8 *)0x0;
    }
    if (pMjpegDec->output_index_vir_ptr != (u8 *)0x0) {
      cdc_free(pMjpegDec->output_index_vir_ptr);
      pMjpegDec->output_index_vir_ptr = (u8 *)0x0;
    }
    iVar1 = -1;
  }
  return iVar1;
}

