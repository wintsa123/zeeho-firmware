// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: sdio_alloc_func
// address: 0x10fad8
// body: available
// range: 0x10fad8-0x10fb7b inclusive
// range: 0x10fb80-0x10fb8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * sdio_alloc_func(long param_1)

{
  long *plVar1;
  long lVar2;
  
  _mcount();
  plVar1 = (long *)kmem_cache_alloc_trace(_DAT_0011b538,0x24080c0,0x300);
  if (plVar1 == (long *)0x0) {
    return (long *)0xfffffffffffffff4;
  }
  lVar2 = kmem_cache_alloc_trace(_DAT_0011b520,0x24000c0,4);
  plVar1[0x5c] = lVar2;
  if (lVar2 == 0) {
    kfree(plVar1);
    plVar1 = (long *)0xfffffffffffffff4;
  }
  else {
    *plVar1 = param_1;
    device_initialize(plVar1 + 1);
    plVar1[1] = param_1 + 8;
    plVar1[0x53] = (long)FUN_0010f7c0;
    plVar1[0x12] = (long)&PTR_DAT_0011a2a0;
  }
  return plVar1;
}

