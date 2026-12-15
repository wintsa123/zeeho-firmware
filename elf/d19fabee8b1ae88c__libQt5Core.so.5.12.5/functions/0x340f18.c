// 功能：功能未能确认；函数体调用了 FUN_00336dec、FUN_00335874。
// rea decompile_all
// name: FUN_00340f18
// address: 0x340f18
// body: available
// range: 0x340f18-0x34119f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x340fe8 to 0x336dcc FUN_00336dcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x341180 to 0x334348 FUN_00334348 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340f18(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  short *psVar6;
  undefined8 uVar7;
  
  psVar6 = *(short **)(param_2 + 0x20);
  uVar3 = *param_1;
  if (*psVar6 == 0x94) {
    psVar6 = psVar6 + 1;
    FUN_00336dec(uVar3,0x20,2,0,0x99,0);
    iVar4 = 0x94;
  }
  else {
    iVar4 = 0x84;
  }
  if (*(int *)(param_2 + 0x30) < 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    uVar2 = FUN_00335874(uVar3);
    FUN_00334364(uVar7,uVar2);
    if (iVar4 == 0x94) {
LAB_00340f90:
      FUN_00336dec(uVar3,0x20,0x99,0,0x40,0);
      uVar3 = FUN_00338c68(uVar3,1,2,0,0x40,0);
      FUN_00334348(uVar3,*(undefined8 *)(param_2 + 0x38));
      FUN_00336dcc(*param_1,1);
      return;
    }
  }
  else {
    if (iVar4 == 0x94) {
      if (*psVar6 == 0x7f || *psVar6 == 0x81) goto LAB_00340f90;
      FUN_00336dcc(*param_1,1);
      uVar2 = FUN_00338c68(uVar3,0,2,0,0x40,0);
    }
    else {
      uVar2 = 0;
    }
    if (*psVar6 == 0x7e || *psVar6 == 0x80) {
      FUN_00336dec(uVar3,0x20,0x19,0,0x9b,(long)*(int *)(param_2 + 0x34));
      uVar7 = FUN_00338b04(uVar3,0x19);
      FUN_0033583c(uVar3,param_1 + 0x2f,uVar7);
      FUN_00336dec(uVar3,0x20,1,0,0x99,0xfffffffffffffff0);
      uVar1 = *(int *)(param_2 + 0x30) - 1;
      FUN_00336c58(uVar3,0x60,0x19,0,0x19,0,0x40,
                   -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      FUN_00336dec(uVar3,0x20,0x9b,(long)*(int *)(param_2 + 0x34),1,0);
    }
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    uVar7 = FUN_00335874(uVar3);
    FUN_00334364(uVar5,uVar7);
    if (iVar4 == 0x94) {
      FUN_00336c58(uVar3,0x62,0x19,0,0x19,0,0x40,8);
      FUN_00336dec(uVar3,0x20,0x99,0,0x40,0);
      uVar7 = FUN_00338b04(uVar3,0x18);
      FUN_00334348(uVar7,*(undefined8 *)(param_2 + 0x38));
      uVar3 = FUN_00335874(uVar3);
      FUN_00334348(uVar2,uVar3);
      return;
    }
  }
  return;
}

