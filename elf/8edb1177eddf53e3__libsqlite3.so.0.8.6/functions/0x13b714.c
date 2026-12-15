// 功能：功能未能确认；函数体调用了 FUN_00125068、FUN_00137340。
// rea decompile_all
// name: FUN_0013b714
// address: 0x13b714
// body: available
// range: 0x13b714-0x13b7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0013b714(undefined8 param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_00125068(param_1,0x28);
    param_2 = (uint *)0x0;
    if (puVar2 == (uint *)0x0) goto LAB_0013b7b0;
    *puVar2 = 0;
  }
  else {
    uVar1 = *param_2;
    puVar2 = param_2;
    if (((uVar1 - 1 & uVar1) == 0) &&
       (puVar2 = (uint *)FUN_00137340(param_1,param_2,(long)(int)(uVar1 * 2 + -1) * 0x20 + 0x28),
       puVar2 == (uint *)0x0)) {
LAB_0013b7b0:
      FUN_0012d1c4(param_1,param_3);
      FUN_0012d23c(param_1,param_2);
      return (uint *)0x0;
    }
  }
  uVar1 = *puVar2;
  *puVar2 = uVar1 + 1;
  (puVar2 + (long)(int)uVar1 * 8 + 4)[0] = 0;
  (puVar2 + (long)(int)uVar1 * 8 + 4)[1] = 0;
  (puVar2 + (long)(int)uVar1 * 8 + 6)[0] = 0;
  (puVar2 + (long)(int)uVar1 * 8 + 6)[1] = 0;
  (puVar2 + (long)(int)uVar1 * 8 + 8)[0] = 0;
  (puVar2 + (long)(int)uVar1 * 8 + 8)[1] = 0;
  *(undefined8 *)
   ((long)puVar2 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5) + 8) = param_3
  ;
  return puVar2;
}

