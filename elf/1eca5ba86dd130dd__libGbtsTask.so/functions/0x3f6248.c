// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtCmRoleSwitchCfmSend 的调用。
// rea decompile_all
// name: CsrBtCmSwitchRoleReqHandler
// address: 0x3f6248
// body: available
// range: 0x3f6248-0x3f63fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSwitchRoleReqHandler(long *param_1)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  long lVar5;
  long local_8;
  
  lVar5 = *param_1;
  returnAclConnectionElement(param_1,*(undefined8 *)(lVar5 + 4),&local_8);
  if (local_8 == 0) {
    CsrBtCmRoleSwitchCfmSend(*(undefined2 *)(lVar5 + 2),4,0xc,*(undefined8 *)(lVar5 + 4),2,0);
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
  puVar4 = (undefined4 *)CsrBtCmDmGetAclRoleVars();
  if ((*(int *)(lVar5 + 0x10) == 0) || (*(char *)(lVar5 + 0xc) == '\x02')) {
    CsrBtCmRoleSwitchCfmSend(*(undefined2 *)(lVar5 + 2),0,0xc,*(undefined8 *)(local_8 + 0x30),2,0);
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmAclRoleVarsClear(puVar4);
    return;
  }
  cVar2 = CsrBtCmBnepRoleSwitchAllowed(param_1);
  if (cVar2 == '\0') {
    sVar3 = *(short *)(lVar5 + 2);
  }
  else {
    sVar3 = *(short *)(lVar5 + 2);
    uVar1 = *(undefined4 *)(lVar5 + 0x10);
    if ((sVar3 == *(short *)(puVar4 + 1)) || (*(short *)(puVar4 + 1) == -1)) {
      *(undefined1 *)((long)puVar4 + 6) = *(undefined1 *)(lVar5 + 0xc);
      puVar4[2] = uVar1;
      *(short *)(puVar4 + 1) = sVar3;
      if (*(char *)(lVar5 + 0xc) == *(char *)(local_8 + 0x6e)) {
        CsrBtCmRoleSwitchCfmSend(sVar3,0,0xc,*(undefined8 *)(local_8 + 0x30));
        BtCmServiceManagerLocalQueueHandler(param_1);
        return;
      }
      *(undefined2 *)(param_1 + 0x33) = *(undefined2 *)(lVar5 + 2);
      *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)(lVar5 + 4);
      if ((*(ushort *)(local_8 + 0x38) & 1) == 0) {
        *puVar4 = 1;
        CsrBtCmDmWriteLpSettingsReqMsgSendExt(*(undefined8 *)(lVar5 + 4),7);
        return;
      }
      *(undefined1 *)(param_1 + 0x3a) = 7;
      FUN_003f5b3c(*(undefined8 *)((long)param_1 + 0x1d4),*(undefined1 *)((long)puVar4 + 6));
      return;
    }
  }
  CsrBtCmRoleSwitchCfmSend(sVar3,1,0xc,*(undefined8 *)(local_8 + 0x30),2,0);
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

