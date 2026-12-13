// 功能：功能未能确认；可见将 0x30 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012b610
// address: 0x12b610
// body: available
// range: 0x12b610-0x12b7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12b780 to 0x12b074 FUN_0012b074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b610(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  puVar2 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x51] = (long)puVar2;
  *puVar2 = FUN_0012b150;
  puVar2[3] = &LAB_0012b140;
  puVar2[8] = 0;
  lVar5 = param_1[0x12];
  puVar2[10] = 0;
  if ((int)lVar5 != 3) {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0x30;
    (*(code *)*puVar3)(param_1);
  }
  lVar5 = 0;
  uVar4 = (**(code **)param_1[1])(param_1,1,0x100);
  puVar2[6] = uVar4;
  do {
    lVar6 = puVar2[6];
    uVar4 = (**(code **)(param_1[1] + 8))(param_1,1,0x1000);
    *(undefined8 *)(lVar6 + lVar5) = uVar4;
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x100);
  *(undefined4 *)(puVar2 + 7) = 1;
  if (*(int *)((long)param_1 + 0x84) == 0) {
    puVar2[4] = 0;
    goto LAB_0012b72c;
  }
  iVar1 = (int)param_1[0xf];
  if (iVar1 < 8) {
    puVar3 = (undefined8 *)*param_1;
    uVar4 = 0x80000003a;
LAB_0012b6f8:
    puVar3[5] = uVar4;
    (*(code *)*puVar3)(param_1);
  }
  else if (0x100 < iVar1) {
    puVar3 = (undefined8 *)*param_1;
    uVar4 = 0x1000000003b;
    goto LAB_0012b6f8;
  }
  uVar4 = (**(code **)(param_1[1] + 0x10))(param_1,1,iVar1,3);
  puVar2[4] = uVar4;
  *(int *)(puVar2 + 5) = iVar1;
LAB_0012b72c:
  if ((int)param_1[0xe] != 0) {
    *(undefined4 *)(param_1 + 0xe) = 2;
  }
  if ((int)param_1[0xe] == 2) {
    uVar4 = (**(code **)(param_1[1] + 8))(param_1,1,(ulong)((int)param_1[0x11] + 2) * 6);
    puVar2[8] = uVar4;
    FUN_0012b074(param_1);
    return;
  }
  return;
}

