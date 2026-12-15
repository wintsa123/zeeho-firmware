// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrBtCmDmWriteLpSettingsAllMsgSend 的调用。
// rea decompile_all
// name: CsrBtCmDmHciModeChangeEventHandler
// address: 0x3ef324
// body: available
// range: 0x3ef324-0x3ef4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciModeChangeEventHandler(long *param_1)

{
  undefined2 uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  undefined8 local_8;
  
  lVar4 = *param_1;
  if (*(char *)(lVar4 + 4) == '\0') {
    FUN_003ee720(param_1,*(undefined8 *)(lVar4 + 8),*(undefined1 *)(lVar4 + 0x10),
                 *(undefined2 *)(lVar4 + 0x12));
    if (((int)param_1[0x10] != 0) &&
       (cVar3 = CsrBtBdAddrEq(lVar4 + 8,(long)param_1 + 0x1d4), cVar3 != '\0')) {
      cVar3 = *(char *)((long)param_1 + 0x34);
      if (cVar3 == *(char *)(lVar4 + 0x10)) {
        lVar2 = param_1[0x10];
        uVar1 = *(undefined2 *)(lVar4 + 0x12);
        local_8 = *(undefined8 *)(lVar4 + 8);
        *(undefined4 *)(param_1 + 0x10) = 0;
        switch((int)lVar2) {
        case 1:
          FUN_003ee360(param_1,cVar3,local_8,0,0,0xc);
          break;
        case 2:
          if (cVar3 == '\0') {
            CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,local_8,6);
            return;
          }
        default:
          CsrBtCmDmLocalQueueHandler();
          BtCmServiceManagerLocalQueueHandler(param_1);
          break;
        case 3:
          if (cVar3 == '\0') {
            *(undefined1 *)((long)param_1 + 0x5da) = 1;
            CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,local_8,5,1);
          }
          else {
            *(undefined1 *)((long)param_1 + 0x35) = 0;
            FUN_003ee518(param_1);
          }
          break;
        case 4:
          *(undefined8 *)((long)param_1 + 0x5c) = local_8;
          *(undefined1 *)((long)param_1 + 0x36) = 1;
          *(undefined1 *)(param_1 + 0x3a) = 0;
          dm_hci_switch_role(&local_8,0,0);
          break;
        case 5:
          FUN_003ee2e0(param_1,uVar1,cVar3,0,0xc);
        }
      }
      else if (*(char *)(lVar4 + 0x10) == '\0') {
        if ((byte)(cVar3 - 2U) < 2) {
          CsrBtCmDmHciModeChangeFromActive(param_1,*(undefined8 *)(lVar4 + 8),cVar3);
        }
      }
      else {
        FUN_003ef004(param_1,lVar4,0,0xc);
      }
    }
  }
  else if (((int)param_1[0x10] != 0) &&
          (cVar3 = CsrBtBdAddrEq(lVar4 + 8,(long)param_1 + 0x1d4), cVar3 != '\0')) {
    FUN_003ef004(param_1,lVar4,*(undefined1 *)(lVar4 + 4),0);
    return;
  }
  return;
}

