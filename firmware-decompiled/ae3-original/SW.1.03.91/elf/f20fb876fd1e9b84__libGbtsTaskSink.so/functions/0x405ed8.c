// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtCmDmReturnRequestedMode 的调用。
// rea decompile_all
// name: CsrBtCmModeChangeReqMsgSend
// address: 0x405ed8
// body: available
// range: 0x405ed8-0x406063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmModeChangeReqMsgSend(long param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_28 = param_2;
  returnAclConnectionElement(param_1,param_2,&local_20);
  if ((local_20 != 0) && (*(char *)(local_20 + 0x75) == '\0')) {
    cVar1 = CsrBtCmDmReturnRequestedMode(param_1,local_28);
    if (cVar1 != '\0') {
      lVar3 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrStateRequestedMode
                        (param_1,&local_28,0xc,cVar1);
      if (lVar3 != 0) {
        CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(*(long *)(lVar3 + 0x18) + 8),cVar1,0);
        CsrBtCmPutMessageDownstream();
        return;
      }
      lVar3 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrConnectedSRequestedMode
                        (param_1,&local_28,cVar1);
      if (lVar3 == 0) {
        lVar3 = param_1 + 0x6d4;
        iVar4 = 0;
        local_18 = local_28;
        do {
          if (((*(int *)(lVar3 + -4) == 0x25) &&
              (cVar2 = CsrBtBdAddrEq(&local_18,lVar3), cVar2 != '\0')) &&
             (*(char *)(lVar3 + 0xb) == cVar1)) {
            CsrBtCmBnepModeChangeReq_struct
                      (*(undefined2 *)(param_1 + (long)iVar4 * 0x30 + 0x6dc),cVar1);
            CsrBtCmPutMessageDownstream();
            return;
          }
          iVar4 = iVar4 + 1;
          lVar3 = lVar3 + 0x30;
        } while (iVar4 != 8);
        if (*(char *)(local_20 + 0x7a) != '\0') {
          tbdaddr_copy_from_public_bd_addr(&local_10,&local_28);
          CsrBtCmLePhysicalLinkStatusReq_struct(local_10,local_8,0,2);
          CsrBtCmPutMessageDownstream();
        }
      }
      else {
        CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(*(long *)(lVar3 + 0x18) + 0x10),cVar1,0);
        CsrBtCmPutMessageDownstream();
      }
    }
  }
  return;
}

