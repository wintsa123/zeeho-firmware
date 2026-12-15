// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001d98c4
// address: 0x1d98c4
// body: available
// range: 0x1d98c4-0x1d99a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d98c4(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  void *pvVar2;
  ulong *puVar4;
  ulong uVar3;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ulong local_10;
  ulong local_8;
  
  lVar6 = (param_2 >> 7) + 1;
  local_10 = 8;
  local_8 = (param_2 >> 7) + 3;
  if (local_8 < 9) {
    puVar4 = &local_10;
  }
  else {
    puVar4 = &local_8;
  }
  uVar3 = *puVar4;
  param_1[1] = uVar3;
  if (0x1fffffffffffffff < uVar3) {
    uVar3 = std::__throw_bad_alloc();
  }
  pvVar5 = operator_new(uVar3 << 3);
  *param_1 = pvVar5;
  uVar3 = (ulong)(param_1[1] - lVar6) >> 1;
  pvVar1 = (void *)((long)pvVar5 + uVar3 * 8);
  pvVar2 = (void *)((long)pvVar1 + lVar6 * 8);
  FUN_001d988c(param_1,pvVar1,pvVar2);
  param_1[5] = pvVar1;
  lVar7 = *(long *)((long)pvVar5 + uVar3 * 8);
  param_1[3] = lVar7;
  param_1[4] = lVar7 + 0x200;
  param_1[9] = (long)pvVar2 + -8;
  lVar6 = *(long *)((long)pvVar2 + -8);
  param_1[7] = lVar6;
  param_1[8] = lVar6 + 0x200;
  param_1[2] = lVar7;
  param_1[6] = lVar6 + (param_2 & 0x7f) * 4;
  return;
}

