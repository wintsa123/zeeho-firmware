// 功能：功能未能确认；函数体调用了 FUN_00336dec、FUN_00336c58。
// rea decompile_all
// name: FUN_00339f2c
// address: 0x339f2c
// body: available
// range: 0x339f2c-0x33a26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33a17c to 0x336dec FUN_00336dec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339f2c(undefined8 *param_1,ushort param_2,ushort param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar2 = *(int *)((long)param_1 + 0x5c);
  uVar7 = *param_1;
  if (iVar2 == 0) {
    if (0 < (int)param_4) goto LAB_0033a220;
  }
  else {
    FUN_00336dec(uVar7,0x20,1,0,0x9b,(long)iVar2);
    if (0 < (int)param_4) {
LAB_0033a220:
      FUN_00336c58(uVar7,0x60,2,0,2,0,0x40,(long)(int)(param_4 << 1));
      if (iVar2 == 0) goto LAB_0033a00c;
    }
    FUN_00336dec(uVar7,0x20,4,0,0x1a,0);
    FUN_00336c58(uVar7,0x60,1,0,1,0,0x40,(long)(int)((param_4 + 1) * 2));
    FUN_00336c58(uVar7,0x1062,0,0,0x1a,0,1,0);
    FUN_0033605c(uVar7,4,0x1a,1,0);
  }
LAB_0033a00c:
  uVar3 = FUN_00335874(uVar7);
  uVar4 = FUN_00338c68(uVar7,3,2,0,0x1a,0);
  if (*(int *)(param_1 + 0x12) == 1) {
    FUN_0033583c(uVar7,param_1 + 0x2b,uVar4);
  }
  FUN_00336dec(uVar7,0x23,1,0,0x82,0);
  FUN_00336c58(uVar7,0x60,2,0,2,0,0x40);
  if (param_2 != param_3) {
    uVar1 = param_2 ^ param_3;
    if ((uVar1 - 1 & uVar1) != 0) {
      uVar5 = FUN_00338c68(uVar7,0,1,0,0x40,param_2);
      uVar6 = FUN_00338c68(uVar7,1,1,0,0x40,param_3);
      FUN_00334348(uVar6,uVar3);
      uVar6 = FUN_00335874(uVar7);
      goto LAB_0033a0bc;
    }
    FUN_00336c58(uVar7,0x66,1,0,1,0,0x40,uVar1);
    param_2 = param_2 | param_3;
  }
  uVar5 = FUN_00338c68(uVar7,1,1,0,0x40,param_2);
  uVar6 = uVar3;
LAB_0033a0bc:
  FUN_00334348(uVar5,uVar6);
  if ((*(int *)(param_1 + 0x38) != 0) && (0 < (int)param_4)) {
    FUN_00336dec(uVar7,0x23,1,0,0x82,(long)(int)(~param_4 << 1));
    FUN_00339ecc(uVar7,uVar3);
  }
  FUN_00336c58(uVar7,0x62,2,0,2,0,0x40,(long)(int)((param_4 + 1) * 2));
  if (*(int *)(param_1 + 0x12) != 1) {
    uVar3 = FUN_00335874(uVar7);
    FUN_00334348(uVar4,uVar3);
  }
  if (iVar2 == 0) {
    return;
  }
  FUN_00336dec(uVar7,0x20,0x1a,0,4,0);
  return;
}

