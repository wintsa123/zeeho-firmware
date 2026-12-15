// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtGattDispatchSc
// address: 0x584ae0
// body: available
// range: 0x584ae0-0x584c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x584b2c to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x584be8 to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x584c10 to 0x245ee0 CsrBtGattQueueRestoreHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattDispatchSc(long param_1)

{
  char cVar1;
  long lVar2;
  short *psVar3;
  
  psVar3 = *(short **)(param_1 + 0x18);
  if (*psVar3 != -0x7fe5) {
    CsrStateEventExceptionWithInfo
              ("GATT handler - unknown SC primitive",0x102,*psVar3,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sc_sef.c"
               ,0x7b);
    return;
  }
  lVar2 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattFindConnectedConnInstFromAddress,psVar3 + 4);
  if (lVar2 != 0) {
    lVar2 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,lVar2 + 0x50);
    if (((lVar2 == 0) || (*(long *)(lVar2 + 0x18) == 0)) ||
       (*(code **)(lVar2 + 0x48) == (code *)0x0)) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_SC_LE_SECURITY_CFM received without GATT handler",0x102,0xffff801b,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sc_sef.c"
                 ,0x6a);
      return;
    }
    cVar1 = (**(code **)(lVar2 + 0x48))(param_1,lVar2,psVar3[1],psVar3[2]);
    if (cVar1 == '\0') {
      CsrBtGattQueueRestoreHandler(param_1,lVar2);
      return;
    }
    if ((psVar3[1] == 0) && (psVar3[2] == 0x21)) {
      if (*(char *)(lVar2 + 0x50) == '\0') {
        *(undefined8 *)(lVar2 + 0x48) = 0;
      }
    }
    else {
      *(undefined8 *)(lVar2 + 0x48) = 0;
    }
  }
  return;
}

