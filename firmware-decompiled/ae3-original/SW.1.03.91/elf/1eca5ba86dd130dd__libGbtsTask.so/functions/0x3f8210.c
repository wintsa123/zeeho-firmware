// 功能：功能未能确认；可见对 returnNumOfAclConnection、CsrBtCmReturnNumOfConnectionsToPeerDevice 的调用。
// rea decompile_all
// name: CsrBtCmWriteLpSettingsCompleteCmHandler
// address: 0x3f8210
// body: available
// range: 0x3f8210-0x3f8353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmWriteLpSettingsCompleteCmHandler(long *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long local_8;
  
  cVar1 = returnNumOfAclConnection();
  lVar3 = *param_1;
  cVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar3 + 8));
  if ((cVar2 != '\0') && (cVar1 != '\0')) {
    if (*(char *)((long)param_1 + 0x5da) != '\0') {
      dm_hci_switch_role(lVar3 + 8,*(undefined1 *)((long)param_1 + 0x5d9),0);
      *(undefined1 *)((long)param_1 + 0x36) = 1;
      *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(lVar3 + 8);
      return;
    }
    cVar2 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)(lVar3 + 8));
    if ((cVar2 == '\0') && (cVar2 = *(char *)((long)param_1 + 0x35), cVar2 != '\0')) {
      *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)(lVar3 + 8);
      *(char *)((long)param_1 + 0x34) = cVar2;
      *(undefined4 *)(param_1 + 0x10) = 3;
      CsrBtCmDmHciModeChangeFromActive(param_1,*(undefined8 *)(lVar3 + 8),cVar2);
      return;
    }
    *(undefined1 *)((long)param_1 + 0x35) = 0;
    if ((cVar1 != '\x01') && (returnNextAclConnectionElement(param_1,&local_8), local_8 != 0)) {
      if (*(char *)(local_8 + 0x6e) == '\0') {
        *(undefined1 *)((long)param_1 + 0x5da) = 0;
        *(undefined1 *)(local_8 + 0x6f) = 1;
        CsrBtCmDmWriteLpSettingsOnlyLowPowerMsgSend(param_1,*(undefined8 *)(local_8 + 0x30),5);
        return;
      }
      CsrBtCmDmModeChangeRoleSwitchHandler(param_1,*(undefined8 *)(local_8 + 0x30));
      return;
    }
  }
  CsrBtCmDmLocalQueueHandler();
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

