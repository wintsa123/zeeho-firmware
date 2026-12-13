// 功能：功能未能确认；函数体调用了 FUN_00336dec、FUN_00336c58。
// rea decompile_all
// name: FUN_0033c3a8
// address: 0x33c3a8
// body: available
// range: 0x33c3a8-0x33c6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033c3a8(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_8;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  local_8 = 0;
  if (*(int *)((long)param_1 + 0x5c) != 0) {
    FUN_00336dec(uVar1,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x5c));
    FUN_00336dec(uVar1,0x20,5,0,0x1a,0);
    FUN_00336c58(uVar1,0x60,1,0,1,0,0x40,2);
    FUN_00336c58(uVar1,0x1062,0,0,0x1a,0,1,0);
    FUN_0033605c(uVar1,4,0x1a,1,0);
  }
  uVar4 = FUN_00335874(uVar1);
  uVar5 = FUN_00338c68(uVar1,3,2,0,0x1a,0);
  if (*(int *)(param_1 + 0x12) == 1) {
    FUN_0033583c(uVar1,param_1 + 0x2b,uVar5);
  }
  FUN_00336dec(uVar1,0x23,1,0,0x82,0);
  FUN_00336c58(uVar1,0x60,2,0,2,0,0x40);
  iVar3 = FUN_0033a92c(param_1,lVar2 + 0x28,(ulong)(long)*(char *)(lVar2 + 0x47) >> 0x1f & 1,0,
                       &local_8);
  if (iVar3 == 0) {
    if (*(char *)(lVar2 + 0x47) < '\0') {
      lVar6 = FUN_00338c68(uVar1,3,1,0,0x40,0xff);
    }
    else {
      uVar7 = FUN_00338c68(uVar1,3,1,0,0x40,0xff);
      lVar6 = 0;
      FUN_00334348(uVar7,uVar4);
    }
    FUN_00336c58(uVar1,0x65,3,0,1,0,0x40,7);
    FUN_00336c58(uVar1,0x69,1,0,1,0,0x40,3);
    FUN_00336dec(uVar1,0x21,1,0,0x81,lVar2 + 0x28);
    FUN_00336c58(uVar1,0x68,4,0,0x40,1,3,0);
    FUN_00336c58(uVar1,0x265,0,0,1,0,4,0);
    uVar7 = FUN_00338b04(uVar1,0);
    FUN_00334348(uVar7,uVar4);
    if (lVar6 != 0) {
      uVar4 = FUN_00335874(uVar1);
      FUN_00334348(lVar6,uVar4);
    }
  }
  else {
    FUN_00334364(local_8,uVar4);
  }
  FUN_00336c58(uVar1,0x62,2,0,2,0,0x40);
  if (*(int *)(param_1 + 0x12) != 1) {
    uVar4 = FUN_00335874(uVar1);
    FUN_00334348(uVar5,uVar4);
  }
  if (*(int *)((long)param_1 + 0x5c) != 0) {
    FUN_00336dec(uVar1,0x20,0x1a,0,5,0);
  }
  return;
}

