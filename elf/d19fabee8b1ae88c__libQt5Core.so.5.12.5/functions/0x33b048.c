// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0033b048
// address: 0x33b048
// body: available
// range: 0x33b048-0x33b363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33b188 to 0x334348 FUN_00334348 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33b34c to 0x33605c FUN_0033605c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b048(undefined8 *param_1,uint param_2,long param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *param_1;
  FUN_00336dec(uVar3,0x23,1,0,0x82,0);
  FUN_00336c58(uVar3,0x60,2,0,2,0,0x40);
  if ((*(int *)(param_1 + 0x38) == 0) || ((param_2 < 0xd800 && ((param_4 & 1) == 0)))) {
    return;
  }
  if ((*(int *)((long)param_1 + 0x1c4) == 0) || ((param_4 >> 2 & 1) != 0)) {
    if (param_2 < 0x10000) {
      FUN_00336c58(uVar3,0x62,3,0,1,0,0x40,0xd800);
      if ((param_4 & 1) != 0) {
        FUN_00336c58(uVar3,0x60,5,0,2,0,0x40);
      }
      FUN_00336c58(uVar3,0x862,0,0,3,0,0x40,0x400);
      if ((param_4 & 1) != 0) {
        FUN_0033605c(uVar3,2,2,5,0);
      }
      if (param_2 < 0xd800) {
        return;
      }
      FUN_0033605c(uVar3,2,1,0x40,0x10000);
      return;
    }
    FUN_00336c58(uVar3,0x62,3,0,1,0,0x40,0xd800);
    uVar1 = FUN_00338c68(uVar3,3,3,0,0x40,0x400);
    FUN_00336dec(uVar3,0x23,1,0,0x82,0);
    FUN_00336c58(uVar3,0x68,3,0,3,0,0x40,10);
    FUN_00336c58(uVar3,0x60,2,0,2,0,0x40);
    FUN_00336c58(uVar3,0x60,1,0,1,0,0x40,0x2400);
    FUN_00336c58(uVar3,0x60,1,0,1,0,3,0);
    uVar3 = FUN_00335874(uVar3);
  }
  else {
    FUN_00336c58(uVar3,0x62,3,0,1,0,0x40,0xd800);
    uVar1 = FUN_00338c68(uVar3,3,3,0,0x40,0x800);
    if ((param_4 >> 1 & 1) == 0) {
      uVar2 = FUN_00338b04(uVar3,0x19);
      param_1 = param_1 + 0x3c;
    }
    else {
      uVar2 = FUN_00338b04(uVar3,0x19);
      param_1 = param_1 + 0x3d;
    }
    FUN_0033583c(uVar3,param_1,uVar2);
    if (param_3 != 0) {
      uVar2 = FUN_00338c68(uVar3,0,1,0,0x40,0xffffffffffffffff);
      FUN_0033583c(uVar3,param_3,uVar2);
    }
    uVar3 = FUN_00335874(uVar3);
  }
  FUN_00334348(uVar1,uVar3);
  return;
}

