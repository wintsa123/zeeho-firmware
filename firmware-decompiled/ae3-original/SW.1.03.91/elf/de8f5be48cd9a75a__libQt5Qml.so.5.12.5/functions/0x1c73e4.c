// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_001c73e4
// address: 0x1c73e4
// body: available
// range: 0x1c73e4-0x1c7593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c73e4(long *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar3 = *param_1;
  uVar2 = (param_1[1] - lVar3 >> 3) * -0x71c71c71c71c71c7;
  uVar4 = uVar2;
  if (uVar2 == 0) {
    uVar4 = 1;
  }
  uVar4 = uVar2 + uVar4;
  if ((uVar4 < uVar2) || (0x38e38e38e38e38e < uVar4)) {
    uVar4 = 0x38e38e38e38e38e;
  }
  else if (uVar4 == 0) {
    pvVar5 = (void *)0x0;
    goto LAB_001c7464;
  }
  pvVar5 = operator_new(uVar4 * 0x48);
LAB_001c7464:
  lVar3 = (long)pvVar5 + (param_2 - lVar3);
  if (lVar3 != 0) {
    FUN_001c6f80(lVar3,param_3);
  }
  lVar8 = *param_1;
  pvVar6 = pvVar5;
  for (lVar3 = lVar8; param_2 != lVar3; lVar3 = lVar3 + 0x48) {
    if (pvVar6 != (void *)0x0) {
      FUN_001c6f80(pvVar6,lVar3);
    }
    pvVar6 = (void *)((long)pvVar6 + 0x48);
  }
  lVar7 = param_1[1];
  lVar3 = (((ulong)(param_2 - lVar8) >> 3) * 0xe38e38e38e38e39 & 0x1fffffffffffffff) * 0x48;
  lVar1 = (long)pvVar5 + lVar3 + 0x48;
  lVar8 = lVar8 + lVar3;
  lVar9 = lVar1;
  for (lVar3 = lVar8; lVar7 != lVar3; lVar3 = lVar3 + 0x48) {
    if (lVar9 != 0) {
      FUN_001c6f80(lVar9,lVar3);
    }
    lVar9 = lVar9 + 0x48;
  }
  lVar9 = param_1[1];
  for (lVar3 = *param_1; lVar9 != lVar3; lVar3 = lVar3 + 0x48) {
    FUN_001c6f3c(lVar3);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar5;
  param_1[1] = lVar1 + (((ulong)(lVar7 - lVar8) >> 3) * 0xe38e38e38e38e39 & 0x1fffffffffffffff) *
                       0x48;
  param_1[2] = (long)((long)pvVar5 + uVar4 * 0x48);
  return;
}

