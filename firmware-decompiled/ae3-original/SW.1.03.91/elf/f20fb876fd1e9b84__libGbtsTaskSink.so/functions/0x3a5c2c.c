// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtAvrcpImagingClientRequestHandler 的调用。
// rea decompile_all
// name: CsrBtAvrcpImagingHandler
// address: 0x3a5c2c
// body: available
// range: 0x3a5c2c-0x3a5e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpImagingHandler(undefined8 *param_1)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 local_b;
  short local_a;
  ushort *local_8;
  
  param_1 = (undefined8 *)*param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  CsrSchedMessageGet(&local_a,&local_8);
  if (local_a != 0x104) {
    if (local_a == 0x138) {
      uVar1 = *local_8;
      *param_1 = local_8;
      if ((uVar1 < 5) || ((ushort)(uVar1 - 0x200) < 4)) {
        CsrBtAvrcpImagingClientRequestHandler(param_1);
        CsrPmemFree(local_8);
        return;
      }
      if (((ushort)(uVar1 - 0x100) < 2) || ((ushort)(uVar1 - 0x300) < 4)) {
        CsrBtAvrcpImagingServerRequestHandler(param_1);
      }
    }
    CsrPmemFree(local_8);
    return;
  }
  cVar2 = ObexUtilGetInstIdentifierFromCmUpstreamMessage(local_8,&local_b);
  if (cVar2 == '\0') {
    CsrGeneralExceptionWithInfo
              ("AVRCP Imaging",0,*local_8,
               "Cannot find AVRCP Imaging instance id from CSR_BT_CM_PRIM",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_main.c"
               ,0xc2);
    goto LAB_003a5d28;
  }
  lVar3 = CsrCmnListSearchOffsetUint8(param_1 + 7,0x10,local_b);
  lVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x10,local_b);
  if (lVar4 == 0) {
    if (lVar3 == 0) {
      CsrGeneralExceptionWithInfo
                ("AVRCP Imaging",0,*local_8,
                 "instance id from CSR_BT_CM_PRIM does not belong to client and server imaging instances"
                 ,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_main.c"
                 ,0xb7);
      goto LAB_003a5d28;
    }
    cVar2 = ObexUtilCmMsgHandler(*(undefined8 *)(lVar3 + 0x20),&local_8);
    if (cVar2 != '\x01') goto LAB_003a5d28;
    uVar6 = 0xab;
    uVar1 = *local_8;
    pcVar5 = "Unhandled CSR_BT_CM_PRIM for server instance";
  }
  else {
    cVar2 = ObexUtilCmMsgHandler(*(undefined8 *)(lVar4 + 0x28),&local_8);
    if (cVar2 != '\x01') goto LAB_003a5d28;
    uVar6 = 0x96;
    uVar1 = *local_8;
    pcVar5 = "Unhandled CSR_BT_CM_PRIM for client instance";
  }
  CsrGeneralExceptionWithInfo
            ("AVRCP Imaging",0,uVar1,pcVar5,
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_main.c"
             ,uVar6);
  CsrBtCmFreeUpstreamMessageContents(local_a,local_8);
LAB_003a5d28:
  CsrPmemFree(local_8);
  return;
}

