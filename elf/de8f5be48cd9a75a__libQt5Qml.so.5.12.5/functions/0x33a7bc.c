// 功能：功能未能确认；可见对 QtPrivate::QContainerImplHelper::mid 的调用。
// rea decompile_all
// name: FUN_0033a7bc
// address: 0x33a7bc
// body: available
// range: 0x33a7bc-0x33a8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0033a7bc(undefined8 *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_18;
  int local_14 [3];
  undefined8 *local_8;
  
  local_18 = param_4;
  local_14[0] = param_3;
  uVar2 = QtPrivate::QContainerImplHelper::mid(*(int *)(*param_2 + 4),local_14,&local_18);
  if (uVar2 < 2) {
    *param_1 = &QArrayData::shared_null;
  }
  else if (uVar2 == 2) {
    FUN_0033a214(param_1,param_2);
  }
  else {
    local_8 = &QArrayData::shared_null;
    FUN_0033a4d4(&local_8,0,local_18,0);
    lVar4 = *param_2;
    lVar6 = (long)local_18;
    lVar5 = *(long *)(lVar4 + 0x10);
    lVar7 = (long)local_14[0];
    lVar1 = (long)local_14[0];
    lVar3 = FUN_0033a790(&local_8);
    for (lVar7 = lVar4 + lVar5 + lVar7 * 0x10; lVar4 + lVar5 + (lVar6 + lVar1) * 0x10 != lVar7;
        lVar7 = lVar7 + 0x10) {
      if (lVar3 != 0) {
        FUN_0033a198(lVar3,lVar7);
      }
      lVar3 = lVar3 + 0x10;
    }
    *(int *)((long)local_8 + 4) = local_18;
    *param_1 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_0033a140(&local_8);
  }
  return param_1;
}

