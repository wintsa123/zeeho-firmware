// 功能：功能未能确认；可见对 IonAllocOpen、GetMemAdapterOpsS 的调用。
// rea decompile_all
// name: allocOpen
// address: 0x101310
// body: available
// range: 0x101310-0x1013db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0ee88e12a5aebb02019f8cf6367b618d59fd77991380ccf40d5b6b5fb42a8624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int allocOpen(uint memType,dma_mem_des_t *param_in,void *param_out)

{
  void *pvVar1;
  void *param_out_local;
  dma_mem_des_t *param_in_local;
  uint memType_local;
  dma_mem_des_t *p;
  int ret;
  
  ret = -1;
  if (param_in == (dma_mem_des_t *)0x0) {
    puts("allocOpen failed,param_in is null");
    ret = -1;
  }
  else if (memType == 1) {
    ret = IonAllocOpen();
  }
  else if (memType == 2) {
    pvVar1 = (void *)GetMemAdapterOpsS();
    param_in->ops = pvVar1;
    if (param_in->ops == (void *)0x0) {
      puts("allocOpen failed,p->ops null");
    }
    else {
      ret = SunxiMemOpen(param_in->ops);
    }
  }
  else {
    printf("allocOpen: can\'t find memType=%d\n",memType);
  }
  return ret;
}

