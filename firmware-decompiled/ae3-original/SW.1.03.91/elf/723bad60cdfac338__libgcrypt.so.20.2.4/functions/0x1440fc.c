// 功能：功能未能确认；函数体调用了 FUN_00162744、FUN_00164648。
// rea decompile_all
// name: FUN_001440fc
// address: 0x1440fc
// body: available
// range: 0x1440fc-0x14435f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144170 to 0x164648 FUN_00164648 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x14435c to 0x167ed8 FUN_00167ed8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001440fc(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  
  FUN_00162744(param_2);
  lVar11 = param_3[3];
  if (((lVar11 == 0) || (lVar12 = param_3[4], lVar12 == 0)) || (lVar3 = param_3[5], lVar3 == 0)) {
    FUN_00164648(param_1,param_2,param_3[2],*param_3);
    return;
  }
  lVar4 = param_3[2];
  iVar1 = *(int *)(*param_3 + 4) + 1;
  uVar5 = FUN_00167d28(iVar1);
  uVar6 = FUN_00167d28(iVar1);
  lVar7 = FUN_00167d28(iVar1);
  uVar8 = FUN_00167d28(iVar1);
  uVar9 = FUN_00162780(lVar11);
  uVar2 = (uint)(uVar9 >> 2) & 0x3fffffff;
  if (uVar2 < 0x60) {
    uVar2 = 0x60;
  }
  uVar10 = FUN_0016875c(uVar2);
  FUN_0016876c(uVar10,uVar2,0);
  FUN_001628b0(uVar10,uVar2 - 1);
  FUN_00162504(lVar7,lVar11,1);
  FUN_00163fb8(uVar8,lVar7,uVar10);
  FUN_00163528(lVar7,lVar4,lVar7);
  FUN_00162248(uVar8,uVar8,lVar7);
  FUN_00164648(uVar5,param_2,uVar8,lVar11);
  FUN_0016876c(uVar10,uVar2,0);
  FUN_001628b0(uVar10,uVar2 - 1);
  FUN_00162504(lVar7,lVar12,1);
  FUN_00163fb8(uVar8,lVar7,uVar10);
  FUN_00163528(lVar7,lVar4,lVar7);
  FUN_00162248(uVar8,uVar8,lVar7);
  FUN_00164648(uVar6,param_2,uVar8,lVar12);
  FUN_00167ed8(uVar10);
  FUN_00167ed8(uVar8);
  FUN_0016268c(lVar7,uVar6,uVar5);
  if (*(int *)(lVar7 + 8) != 0) {
    FUN_00162248(lVar7,lVar7,lVar12);
  }
  FUN_0016429c(lVar7,lVar3,lVar7,lVar12);
  FUN_00163fb8(lVar7,lVar7,lVar11);
  FUN_00162248(param_1,uVar5,lVar7);
  FUN_00167ed8(lVar7);
  FUN_00167ed8(uVar5);
  FUN_00167ed8(uVar6);
  return;
}

