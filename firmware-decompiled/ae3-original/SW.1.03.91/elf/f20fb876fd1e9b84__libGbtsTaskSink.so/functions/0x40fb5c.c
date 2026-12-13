// 功能：调用 CsrBtCmL2caCancelConnectAcceptCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmServiceManagerL2caCancelConnectAcceptProvider
// address: 0x40fb5c
// body: available
// range: 0x40fb5c-0x40fc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmServiceManagerL2caCancelConnectAcceptProvider(long *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *param_1;
  lVar3 = CsrCmnListSearch(param_1 + 0xd0,
                           CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmContext);
  if (lVar3 == 0) {
    plVar1 = param_1 + 0x34;
    CsrMutexLock(plVar1);
    if ((*(char *)((long)param_1 + 0x19a) == '\0') ||
       (cVar2 = CsrBtCmRemoveSavedOutgoingConnectMessage
                          (param_1,0x10a,*(undefined2 *)(lVar5 + 4),*(undefined2 *)(lVar5 + 6)),
       cVar2 == '\0')) {
      CsrMutexUnlock(plVar1);
      uVar4 = 0xb;
    }
    else {
      CsrMutexUnlock(plVar1);
      uVar4 = 0;
    }
  }
  else {
    *(undefined4 *)(*(long *)(lVar3 + 0x18) + 0x10) = 0x80000000;
    CsrBtCmServiceManagerProvider(param_1);
    uVar4 = 0;
  }
  CsrBtCmL2caCancelConnectAcceptCfmMsgSend
            (param_1,*(undefined2 *)(lVar5 + 2),*(undefined2 *)(lVar5 + 4),uVar4,0xc,
             *(undefined2 *)(lVar5 + 6));
  return;
}

