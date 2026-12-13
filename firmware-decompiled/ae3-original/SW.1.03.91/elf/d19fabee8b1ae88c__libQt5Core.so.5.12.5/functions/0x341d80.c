// 功能：功能未能确认；函数体调用了 FUN_003359d8、FUN_00338178。
// rea decompile_all
// name: FUN_00341d80
// address: 0x341d80
// body: available
// range: 0x341d80-0x34212f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x342030 to 0x3383f8 FUN_003383f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00341d80(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = *param_1;
  iVar1 = FUN_003359d8(uVar5,0x1223,0x1a,0x81,2);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_003359d8(uVar5,0xa23,0x1a,0x81,2);
    iVar1 = (uint)(iVar1 == 0) << 1;
  }
  FUN_00338178(uVar5,0x9b);
  FUN_00336c58(uVar5,0x62,2,0,2,0,3,0);
  FUN_00336dec(uVar5,0x20,0x9b,8,0x1a,0);
  FUN_00336dec(uVar5,0x20,4,0,0x40,param_1[0x11]);
  if (iVar1 == 1) {
    uVar2 = FUN_00335874(uVar5);
    FUN_003359d8(uVar5,0x1023,0x1a,0x81,2);
    uVar4 = 0x1023;
  }
  else {
    if (iVar1 != 2) {
      uVar2 = FUN_00335874(uVar5);
      FUN_00336dec(uVar5,0x23,0x1a,0,0x81,0);
      FUN_00336dec(uVar5,0x23,5,0,0x82,0);
      FUN_00336c58(uVar5,0x60,1,0,1,0,0x40,2);
      goto LAB_00341e84;
    }
    FUN_00336c58(uVar5,0x62,1,0,1,0,0x40,2);
    FUN_00336c58(uVar5,0x62,2,0,2,0,0x40,2);
    uVar2 = FUN_00335874(uVar5);
    FUN_003359d8(uVar5,0x823,0x1a,0x81,2);
    uVar4 = 0x823;
  }
  FUN_003359d8(uVar5,uVar4,5,0x82,2);
LAB_00341e84:
  uVar4 = FUN_00338c68(uVar5,4,0x1a,0,0x40,0xff);
  FUN_00336dec(uVar5,0x21,0x1a,0,0x1a84,0);
  uVar3 = FUN_00335874(uVar5);
  FUN_00334348(uVar4,uVar3);
  uVar4 = FUN_00338c68(uVar5,4,5,0,0x40,0xff);
  FUN_00336dec(uVar5,0x21,5,0,0x584,0);
  uVar3 = FUN_00335874(uVar5);
  FUN_00334348(uVar4,uVar3);
  if (iVar1 == 0) {
    FUN_00336c58(uVar5,0x60,2,0,2,0,0x40);
  }
  uVar4 = FUN_00338c68(uVar5,1,0x1a,0,5,0);
  FUN_00336c58(uVar5,0x262,3,0,3,0,0x40,2);
  uVar3 = FUN_00338b04(uVar5,1);
  FUN_00334348(uVar3,uVar2);
  uVar2 = FUN_00335874(uVar5);
  FUN_00334348(uVar4,uVar2);
  FUN_00336dec(uVar5,0x20,1,0,0x9b,0);
  if (iVar1 == 2) {
    FUN_00336c58(uVar5,0x60,2,0,2,0,0x40,2);
  }
  FUN_00336dec(uVar5,0x20,0x1a,0,0x9b,8);
  FUN_003383f8(uVar5,1);
  return;
}

