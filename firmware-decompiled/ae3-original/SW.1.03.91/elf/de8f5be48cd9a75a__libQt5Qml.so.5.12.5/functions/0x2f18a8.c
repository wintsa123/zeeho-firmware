// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_002f18a8
// address: 0x2f18a8
// body: available
// range: 0x2f18a8-0x2f19d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f18a8(long *param_1,undefined8 param_2,void *param_3,int param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_28;
  void *pvStack_20;
  int local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar1 = param_1 + 2;
  FUN_002f03a0(plVar1);
  plVar3 = (long *)FUN_002f04b0(plVar1,param_2,0);
  if (param_1[2] != *plVar3) {
    FUN_002f180c(param_1,*plVar3 + 0x18);
  }
  lVar2 = param_1[3];
  if ((int)lVar2 < param_4) {
    if (param_3 != (void *)0x0) {
      FUN_002f02b0(param_3);
      FUN_002ef398((long)param_3 + 0x10);
      operator_delete(param_3);
    }
    uVar4 = 0;
  }
  else {
    lVar6 = param_1[1];
    while ((lVar6 != 0 && ((int)lVar2 - param_4 < *(int *)((long)param_1 + 0x1c)))) {
      lVar6 = *(long *)(lVar6 + 0x18);
      FUN_002f180c(param_1);
    }
    local_28 = 0;
    local_10 = 0;
    uStack_8 = 0;
    pvStack_20 = param_3;
    local_18 = param_4;
    lVar6 = FUN_002f05f4(plVar1,param_2,&local_28);
    *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + param_4;
    lVar2 = lVar6 + 0x18;
    *(long *)(lVar6 + 0x18) = lVar6 + 0x10;
    lVar5 = *param_1;
    if (lVar5 != 0) {
      *(long *)(lVar5 + 0x18) = lVar2;
    }
    *(long *)(lVar6 + 0x38) = lVar5;
    *param_1 = lVar2;
    if (param_1[1] == 0) {
      param_1[1] = lVar2;
    }
    uVar4 = 1;
  }
  return uVar4;
}

