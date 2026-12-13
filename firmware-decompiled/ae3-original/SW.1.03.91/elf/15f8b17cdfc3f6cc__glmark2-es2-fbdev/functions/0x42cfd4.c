// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0042cfd4
// address: 0x42cfd4
// body: available
// range: 0x42cfd4-0x42d0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cfd4(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  
  lVar6 = param_2 - *param_1;
  uVar2 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
  uVar4 = uVar2;
  if (uVar2 == 0) {
    uVar4 = 1;
  }
  uVar4 = uVar2 + uVar4;
  if ((uVar4 < uVar2) || (0xaaaaaaaaaaaaaaa < uVar4)) {
    uVar4 = 0xaaaaaaaaaaaaaaa;
  }
  else if (uVar4 == 0) {
    pvVar5 = (void *)0x0;
    goto LAB_0042d03c;
  }
  pvVar5 = operator_new(uVar4 * 0x18);
LAB_0042d03c:
  lVar1 = (long)pvVar5 + lVar6;
  if (lVar1 != 0) {
    *(undefined8 *)((long)pvVar5 + lVar6) = *param_3;
    *(undefined8 *)(lVar1 + 8) = param_3[1];
    *(undefined8 *)(lVar1 + 0x10) = param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  lVar6 = FUN_0042cca0(*param_1,param_2,pvVar5);
  lVar3 = FUN_0042cca0(param_2,param_1[1],lVar6 + 0x18);
  lVar1 = param_1[1];
  for (lVar6 = *param_1; lVar1 != lVar6; lVar6 = lVar6 + 0x18) {
    FUN_004192f8(lVar6);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar5;
  param_1[1] = lVar3;
  param_1[2] = (long)((long)pvVar5 + uVar4 * 0x18);
  return;
}

