// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_00100a90
// address: 0x100a90
// body: available
// range: 0x100a90-0x100acb inclusive
// range: 0x100ad0-0x100b3b inclusive
// range: 0x100b40-0x100b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_00100a90(undefined *param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  _mcount();
  if ((undefined **)PTR_LOOP_00101ec8 != &PTR_LOOP_00101ec8) {
    puVar2 = *(undefined **)(PTR_LOOP_00101ec8 + 0x20);
    ppuVar1 = (undefined **)PTR_LOOP_00101ec8;
    while (puVar2 != param_1) {
      ppuVar1 = (undefined **)*ppuVar1;
      if (ppuVar1 == &PTR_LOOP_00101ec8) goto LAB_00100ae8;
      puVar2 = ppuVar1[4];
    }
    if (ppuVar1 != (undefined **)0x0) {
      return ppuVar1;
    }
  }
LAB_00100ae8:
  ppuVar1 = (undefined **)kmem_cache_alloc_trace(_DAT_00103100,0x2080020,0x38);
  puVar2 = PTR_LOOP_00101ed0;
  if (ppuVar1 == (undefined **)0x0) {
    ppuVar1 = (undefined **)0x0;
  }
  else {
    PTR_LOOP_00101ed0 = (undefined *)ppuVar1;
    ppuVar1[2] = (undefined *)(ppuVar1 + 2);
    ppuVar1[3] = (undefined *)(ppuVar1 + 2);
    ppuVar1[4] = param_1;
    ppuVar1[1] = puVar2;
    *(undefined4 *)(ppuVar1 + 5) = 0;
    *(undefined4 *)((long)ppuVar1 + 0x2c) = 0;
    *(undefined4 *)(ppuVar1 + 6) = 0;
    *(undefined4 *)((long)ppuVar1 + 0x34) = 0;
    *ppuVar1 = (undefined *)&PTR_LOOP_00101ec8;
    *(undefined ***)puVar2 = ppuVar1;
  }
  return ppuVar1;
}

