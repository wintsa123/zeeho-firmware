// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_001643f4
// address: 0x1643f4
// body: available
// range: 0x1643f4-0x164577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x164464 to 0x163528 FUN_00163528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001643f4(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  iVar4 = *(int *)((long)param_3 + 0xc);
  uVar7 = *param_3;
  uVar5 = param_3[2];
  lVar2 = param_3[3];
  lVar6 = param_3[4];
  FUN_00162744(param_2);
  if (iVar4 * 2 < *(int *)(param_2 + 4)) {
    FUN_00163528(param_1,param_2,uVar7);
    return;
  }
  uVar3 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_0016837c(lVar6,param_2);
  FUN_00162a0c(lVar6,iVar4 + -1);
  iVar1 = iVar4 + 1;
  FUN_00163fb8(lVar6,lVar6,uVar5);
  FUN_00162a0c(lVar6,iVar1);
  FUN_0016837c(lVar2,param_2);
  if (iVar1 < *(int *)(lVar2 + 4)) {
    *(int *)(lVar2 + 4) = iVar1;
  }
  FUN_00163fb8(lVar6,lVar6,uVar7);
  if (iVar1 < *(int *)(lVar6 + 4)) {
    *(int *)(lVar6 + 4) = iVar1;
  }
  FUN_0016268c(param_1,lVar2,lVar6);
  if (*(int *)(param_1 + 8) != 0) {
    if (param_3[5] == 0) {
      uVar5 = FUN_00167cd4(iVar4 + 2);
      param_3[5] = uVar5;
      FUN_001684f8(uVar5,1);
      FUN_00162c38(param_3[5],iVar1);
    }
    FUN_00162248(param_1,param_1,param_3[5]);
  }
  while (iVar4 = FUN_00162fe4(param_1,uVar7), -1 < iVar4) {
    FUN_0016268c(param_1,param_1,uVar7);
  }
  *(undefined4 *)(param_2 + 8) = uVar3;
  return;
}

