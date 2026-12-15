// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00335b40
// address: 0x335b40
// body: available
// range: 0x335b40-0x335c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00335b40(int *param_1,int param_2,int param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  char *local_20;
  undefined4 *local_18;
  undefined1 *puStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      return;
    }
    local_28[0] = 0xb;
    local_20 = "QModelIndex";
    FUN_00335498(auStack_30);
    local_18 = local_28;
    puStack_10 = auStack_30;
    FUN_00233e8c(&local_38,&local_18);
    FUN_001be5ec(auStack_30);
    puVar3 = (undefined8 *)*param_4;
    if (puVar3 != (undefined8 *)0x0) {
      uVar4 = *puVar3;
      *puVar3 = local_38;
      local_38 = uVar4;
    }
    FUN_001be5ec(&local_38);
    return;
  }
  if (param_2 == 0xb) {
    piVar5 = (int *)*param_4;
    if (param_3 == 4) {
      iVar2 = FUN_00335de8();
    }
    else {
      iVar2 = -1;
    }
    goto LAB_00335be4;
  }
  if (param_2 != 1) {
    return;
  }
  piVar5 = (int *)*param_4;
  switch(param_3) {
  case 0:
    iVar2 = *param_1;
    goto LAB_00335be4;
  case 1:
    iVar2 = param_1[1];
LAB_00335be4:
    *piVar5 = iVar2;
    break;
  case 2:
    FUN_00335cf8(&local_18,param_1);
    *(undefined4 **)piVar5 = local_18;
    *(undefined1 **)(piVar5 + 2) = puStack_10;
    *(undefined8 *)(piVar5 + 4) = local_8;
    break;
  case 3:
    if ((*param_1 < 0) || (param_1[1] < 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = *(long *)(param_1 + 4) != 0;
    }
    *(bool *)piVar5 = bVar1;
    break;
  case 4:
    uVar4 = *(undefined8 *)(param_1 + 4);
    goto LAB_00335c84;
  case 5:
    uVar4 = *(undefined8 *)(param_1 + 2);
LAB_00335c84:
    *(undefined8 *)piVar5 = uVar4;
  }
  return;
}

