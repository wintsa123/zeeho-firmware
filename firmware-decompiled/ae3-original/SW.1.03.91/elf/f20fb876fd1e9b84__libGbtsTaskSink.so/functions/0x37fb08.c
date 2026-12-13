// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtOpcHandler
// address: 0x37fb08
// body: available
// range: 0x37fb08-0x37fc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtOpcHandler(long *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  long lVar4;
  short local_a;
  ushort *local_8;
  
  lVar4 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  cVar3 = CsrSchedMessageGet(&local_a,&local_8);
  puVar2 = local_8;
  if (cVar3 == '\0') {
    return;
  }
  if (local_a == 0x107) {
    uVar1 = *local_8;
    if (uVar1 < 10) {
      cVar3 = (*(code *)(&PTR_CsrBtOpcConnectReqHandler_006e6078)[(int)(uint)uVar1])(lVar4,local_8);
      if (cVar3 != '\x01') goto LAB_0037fb80;
      uVar1 = *puVar2;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005dcfe8,local_a,uVar1,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/opp/opc/code/csr_bt_opc_handler.c"
               ,0x54);
    CsrBtOpcFreeDownstreamMessageContents(0x107,local_8);
    CsrPmemFree(local_8);
  }
  else {
    if (local_a == -1) {
      CsrPmemFree(local_8);
      return;
    }
    if (local_a == 0x104) {
      cVar3 = ObexUtilCmMsgHandler(*(undefined8 *)(lVar4 + 0x10),&local_8);
      if (cVar3 == '\x01') {
        CsrStateEventExceptionWithInfo
                  (&DAT_005dcfe8,local_a,*local_8,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/opp/opc/code/csr_bt_opc_handler.c"
                   ,0x66);
        CsrBtCmFreeUpstreamMessageContents(local_a,local_8);
        CsrPmemFree(local_8);
        return;
      }
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_005dcfe8,local_a,0,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/opp/opc/code/csr_bt_opc_handler.c"
                 ,0x74);
    }
LAB_0037fb80:
    CsrPmemFree(local_8);
  }
  return;
}

