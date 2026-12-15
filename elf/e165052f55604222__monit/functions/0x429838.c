// 功能：检查 directory。
// rea decompile_all
// name: check_directory
// address: 0x429838
// body: available
// range: 0x429838-0x429a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429864 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 check_directory(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (param_1 == 0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/validate.c",0x5dc);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = FUN_00448ed8(*(undefined8 *)(param_1 + 0x1b8),auStack_80);
  puVar5 = *(undefined8 **)(param_1 + 0xf0);
  if (iVar3 == 0) {
    puVar4 = *(undefined8 **)(param_1 + 400);
    *(undefined4 *)(puVar4 + 3) = local_70;
    *(undefined4 *)((long)puVar4 + 0x1c) = local_68;
    *(undefined4 *)(puVar4 + 4) = local_64;
    *puVar4 = local_38;
    puVar4[1] = local_18;
    puVar4[2] = local_28;
    for (; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[1]) {
      Event_post(param_1,0x200,0,*puVar5,"directory exists");
    }
    uVar6 = 0;
    for (puVar5 = *(undefined8 **)(param_1 + 0xf8); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[1]) {
      uVar6 = 1;
      Event_post(param_1,0x40000000,1,*puVar5,"directory exists");
    }
    if ((*(uint *)(*(long *)(param_1 + 400) + 0x18) & 0xf000) == 0x4000) {
      Event_post(param_1,0x400,0,*(undefined8 *)(param_1 + 0x168),"is directory");
      cVar2 = FUN_004263a0(param_1,*(undefined4 *)(*(long *)(param_1 + 400) + 0x18));
      uVar1 = 1;
      if (cVar2 != '\x01') {
        uVar1 = uVar6;
      }
      cVar2 = FUN_00427974(param_1,*(undefined4 *)(*(long *)(param_1 + 400) + 0x1c));
      uVar6 = 1;
      if (cVar2 != '\x01') {
        uVar6 = uVar1;
      }
      cVar2 = FUN_00427a04(param_1,*(undefined4 *)(*(long *)(param_1 + 400) + 0x20));
      puVar5 = *(undefined8 **)(param_1 + 400);
      uVar1 = 1;
      if (cVar2 != '\x01') {
        uVar1 = uVar6;
      }
      cVar2 = FUN_00427b74(param_1,*puVar5,puVar5[1],puVar5[2]);
      uVar6 = 1;
      if (cVar2 != '\x01') {
        uVar6 = uVar1;
      }
    }
    else {
      uVar6 = 1;
      Event_post(param_1,0x400,1,*(undefined8 *)(param_1 + 0x168),"is not directory");
    }
  }
  else {
    uVar6 = 0;
    for (; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[1]) {
      uVar6 = 1;
      Event_post(param_1,0x200,1,*puVar5,"directory doesn\'t exist");
    }
    for (puVar5 = *(undefined8 **)(param_1 + 0xf8); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[1]) {
      Event_post(param_1,0x40000000,0,*puVar5,"directory doesn\'t exist");
    }
  }
  return uVar6;
}

