// 功能：功能未能确认；可见对 exit 的调用。
// rea decompile_all
// name: FUN_0043b110
// address: 0x43b110
// body: available
// range: 0x43b110-0x43b49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43b360 to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043b110(undefined4 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined4 local_34;
  int local_24;
  long local_20;
  undefined4 local_14;
  long local_10;
  undefined4 local_4;
  
  local_40 = param_2;
  local_34 = param_1;
  local_10 = FUN_00430988();
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("handling possible target event\n");
  }
  lVar3 = local_10;
  puVar1 = (undefined8 *)(local_10 + 0x538);
  local_80 = DAT_004ca8c8;
  uStack_78 = DAT_004ca8d0;
  local_70 = DAT_004ca8d8;
  FUN_0043d494(&local_60,&local_80,local_10 + 0x518,1,1);
  *puVar1 = local_60;
  *(undefined8 *)(lVar3 + 0x540) = uStack_58;
  *(undefined8 *)(lVar3 + 0x548) = local_50;
  if (*(int *)(local_10 + 0x518) == 0xd) {
    iVar5 = FUN_0042cbac();
    if ((iVar5 == 0) || (DAT_004d07ec == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      local_80 = DAT_004cb8f8;
      uStack_78 = DAT_004cb900;
      local_70 = DAT_004cb908;
      FUN_0043b090(&local_80,local_10 + 0x518);
    }
  }
  else if (*(int *)(local_10 + 0x518) != 0xb) {
    local_14 = FUN_00425a0c(local_10 + 0x538);
    local_20 = FUN_00425204(local_14);
    iVar5 = FUN_0042cbac();
    if ((iVar5 == 0) || (*(int *)(local_20 + 8) != 0)) {
      local_24 = 1;
    }
    else {
      local_24 = 0;
    }
    if ((*(int *)(local_10 + 0x518) == 0) || (*(int *)(local_10 + 0x518) == 2)) {
      FUN_0042a8a8(local_20);
      local_80 = *(undefined8 *)(local_10 + 0x538);
      uStack_78 = *(undefined8 *)(local_10 + 0x540);
      local_70 = *(undefined8 *)(local_10 + 0x548);
      FUN_0043d734(&local_80);
    }
    else if (*(int *)(local_10 + 0x518) != 0xf) {
      *(undefined4 *)(DAT_004ce700 + 0x28) = 2;
      lVar3 = DAT_004ce700;
      uVar6 = *(undefined8 *)(local_10 + 0x520);
      *(undefined8 *)(DAT_004ce700 + 0x30) = *(undefined8 *)(local_10 + 0x518);
      *(undefined8 *)(lVar3 + 0x38) = uVar6;
      uVar6 = *(undefined8 *)(local_10 + 0x530);
      *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(local_10 + 0x528);
      *(undefined8 *)(lVar3 + 0x48) = uVar6;
    }
    if (local_24 == 0) {
      local_80 = *(undefined8 *)(local_10 + 0x538);
      uStack_78 = *(undefined8 *)(local_10 + 0x540);
      local_70 = *(undefined8 *)(local_10 + 0x548);
      FUN_0043b090(&local_80,local_10 + 0x518);
    }
    else {
      iVar5 = FUN_00430c68();
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (((*(int *)(local_10 + 0x518) != 0) && (*(int *)(local_10 + 0x518) != 2)) &&
         (*(int *)(local_10 + 0x518) != 0xf)) {
        if (DAT_004ce358 != 0) {
          uVar2 = *(undefined4 *)(local_10 + 0x518);
          local_80 = *(undefined8 *)(local_10 + 0x538);
          uStack_78 = *(undefined8 *)(local_10 + 0x540);
          local_70 = *(undefined8 *)(local_10 + 0x548);
          uVar6 = FUN_0043d920(&local_80);
          FUN_0040b5b8("GDB not connected; forwarding event %d for [%s]\n",uVar2,uVar6);
        }
        if (*(int *)(local_10 + 0x518) == 1) {
          local_4 = *(undefined4 *)(local_10 + 0x520);
        }
        else {
          local_4 = 0;
        }
        local_80 = *(undefined8 *)(local_10 + 0x538);
        uStack_78 = *(undefined8 *)(local_10 + 0x540);
        local_70 = *(undefined8 *)(local_10 + 0x548);
        FUN_0043d7d0(&local_80,local_4);
      }
    }
  }
  FUN_0043cf04();
  return 0;
}

