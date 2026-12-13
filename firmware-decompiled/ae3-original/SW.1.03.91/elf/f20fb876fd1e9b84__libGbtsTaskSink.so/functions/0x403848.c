// 功能：功能未能确认；可见对 CsrCmnListSearch、L2CA_DataReadRsp 的调用。
// rea decompile_all
// name: CsrBtCmL2caDataResHandler
// address: 0x403848
// body: available
// range: 0x403848-0x403997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4038f0 to 0x245b80 CsrBtCmL2caRestoreRxQueue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403968 to 0x245b80 CsrBtCmL2caRestoreRxQueue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmL2caDataResHandler(long *param_1)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  long lVar4;
  short sVar5;
  long lVar6;
  
  lVar6 = *param_1;
  lVar4 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromBtConnId,lVar6 + 4);
  if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x18), lVar4 == 0)) {
    return;
  }
  if (*(char *)(lVar4 + 0x3a) != '\0') {
    sVar1 = *(short *)(lVar4 + 0x2c);
    if (sVar1 == 0) {
      if ((*(char *)(lVar4 + 0x32) == '\0') ||
         (*(ushort *)(lVar4 + 0x2a) <= *(ushort *)(lVar4 + 0x28))) goto LAB_004038cc;
    }
    else {
      uVar2 = *(ushort *)(lVar4 + 0x2e);
      sVar5 = 0;
      *(short *)(lVar4 + 0x2c) = sVar1 + -1;
      if ((ushort)(sVar1 - 1U) < uVar2 || (ushort)(sVar1 - 1U) == uVar2) {
        sVar5 = uVar2 - (sVar1 + -1);
      }
      uVar3 = *(undefined2 *)(lVar6 + 4);
      *(ushort *)(lVar4 + 0x2e) = uVar2 - sVar5;
      L2CA_DataReadRsp(uVar3);
      if (((*(char *)(lVar4 + 0x32) == '\0') || (*(short *)(lVar4 + 0x2c) != 0)) ||
         (*(ushort *)(lVar4 + 0x2a) <= *(ushort *)(lVar4 + 0x28))) goto LAB_004038cc;
    }
    *(undefined1 *)(lVar4 + 0x32) = 0;
    L2CA_BusyReq(*(undefined2 *)(lVar6 + 4),0);
  }
LAB_004038cc:
  if (*(short *)(lVar4 + 0x30) == 0) {
    *(undefined2 *)(lVar4 + 0x30) = 1;
    CsrBtCmL2caRestoreRxQueue(param_1,lVar4);
    return;
  }
  CsrGeneralExceptionWithInfo
            (&DAT_005e3b68,0x104,0x22e,"Rx RSP flow control violated",
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_data_handler.c"
             ,0x130);
  *(short *)(lVar4 + 0x30) = *(short *)(lVar4 + 0x30) + 1;
  CsrBtCmL2caRestoreRxQueue(param_1,lVar4);
  return;
}

