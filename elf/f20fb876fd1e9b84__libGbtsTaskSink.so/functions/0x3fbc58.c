// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtCmDmGetAclRoleVars 的调用。
// rea decompile_all
// name: CsrBtCmDmSwitchRoleReqHandler
// address: 0x3fbc58
// body: available
// range: 0x3fbc58-0x3fbe3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmSwitchRoleReqHandler(long *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  char cVar6;
  ushort local_a;
  long local_8;
  
  lVar4 = *param_1;
  if (*(char *)(lVar4 + 0xd) == '\a') {
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar4 + 4),&local_8);
    puVar3 = (undefined4 *)CsrBtCmDmGetAclRoleVars(local_8);
    if (local_8 != 0) {
      *puVar3 = 2;
      dm_hci_switch_role((long)param_1 + 0x1d4,*(undefined1 *)(lVar4 + 0xc),0);
      *(short *)((long)param_1 + 0x14) = (short)param_1[0x33];
      *(undefined1 *)((long)param_1 + 0x36) = 1;
      *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(lVar4 + 4);
      return;
    }
    CsrBtCmRoleSwitchCfmSend((short)param_1[0x33],4,0xc,*(undefined8 *)((long)param_1 + 0x1d4),2,0);
    CsrBtCmDmLocalQueueHandler();
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmAclRoleVarsClear(puVar3);
  }
  else {
    *(char *)(param_1 + 0x3a) = *(char *)(lVar4 + 0xd);
    cVar2 = returnNumOfAclConnection();
    lVar4 = *param_1;
    *(undefined1 *)((long)param_1 + 0x35) = 0;
    *(undefined1 *)((long)param_1 + 0x5d9) = *(undefined1 *)(lVar4 + 0xc);
    CsrBtCmDmClearRoleCheckedFlag(param_1);
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar4 + 4),&local_8);
    if (local_8 == 0) {
      cVar6 = '\x02';
    }
    else {
      cVar6 = *(char *)(local_8 + 0x6e);
    }
    cVar1 = *(char *)((long)param_1 + 0x5d9);
    if (cVar1 == '\x02') {
      *(undefined1 *)((long)param_1 + 0x5db) = 0;
    }
    else {
      *(undefined1 *)((long)param_1 + 0x5db) = 1;
    }
    if (cVar2 == '\0') {
      CsrBtCmDmLocalQueueHandler();
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
    if ((cVar2 == '\x01') && (*(char *)((long)param_1 + 0x5dc) == '\0')) {
      if ((cVar1 == cVar6) || (cVar1 == '\x02')) {
        uVar5 = *(undefined8 *)(lVar4 + 4);
        CsrBtCmReturnLowPowerSettings(param_1,uVar5,&local_a);
        *(undefined1 *)((long)param_1 + 0x5da) = 0;
        local_a = local_a | 1;
        CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,uVar5,5);
        FUN_003fb140(param_1,cVar6,uVar5,0,0xc);
      }
      else {
        CsrBtCmDmModeChangeRoleSwitchHandler(param_1,*(undefined8 *)(lVar4 + 4));
      }
    }
    else {
      FUN_003fbb2c(param_1,local_8 + 0x6f,cVar6,*(undefined8 *)(lVar4 + 4));
    }
  }
  return;
}

