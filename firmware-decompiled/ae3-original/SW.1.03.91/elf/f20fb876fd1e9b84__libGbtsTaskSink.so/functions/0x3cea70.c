// 功能：功能未能确认；可见对 CsrBtScCmSmRepairIndHandler、CsrBtScCancelAcceptBondIndHandler 的调用。
// rea decompile_all
// name: CsrBtScCmPrimHandler
// address: 0x3cea70
// body: available
// range: 0x3cea70-0x3ced33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ceb54 to 0x23f6a0 CsrBtCmFreeUpstreamMessageContents (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScCmPrimHandler(long param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(param_1 + 0x20);
  uVar1 = *puVar3;
  if (uVar1 == 0x871a) {
    CsrBtScCmSmRepairIndHandler();
  }
  else if (uVar1 < 0x871b) {
    if (uVar1 == 0x8203) {
      if (((puVar3[2] == 0xb) || (puVar3[2] == 0)) && (puVar3[3] == 0xc)) {
        *(undefined1 *)(param_1 + 0x1dc) = 0;
        CsrBtScCancelAcceptBondIndHandler(param_1);
        *(undefined4 *)(param_1 + 0x1d8) = 0;
        *(undefined2 *)(param_1 + 0x1e0) = SC_APP_QUEUE;
      }
      else {
        CsrBtCml2caCancelConnectAcceptReq_struct
                  (CSR_BT_SC_IFACEQUEUE,*(undefined2 *)(param_1 + 0x1de),0);
        CsrBtCmPutMessageDownstream();
      }
    }
    else if (uVar1 < 0x8204) {
      if (uVar1 == 0x8200) {
        if ((puVar3[3] == 0) && (puVar3[4] == 0xc)) {
          uVar1 = puVar3[1];
          *(ushort *)(param_1 + 0x1de) = uVar1;
          if (*(int *)(param_1 + 0x1d8) != 0) {
            uVar2 = CsrSchedTimerSet(*(int *)(param_1 + 0x1d8),CsrBtAcceptBondPeriodTimeout,
                                     *(undefined2 *)(param_1 + 0x1e0),param_1);
            *(undefined4 *)(param_1 + 0x1d8) = uVar2;
            uVar1 = *(ushort *)(param_1 + 0x1de);
          }
          *(undefined1 *)(param_1 + 0x1dc) = 1;
          CsrBtCml2caConnectAcceptReq_struct
                    (CSR_BT_SC_IFACEQUEUE,uVar1,0,*(undefined1 *)(param_1 + 0x3b),0x28,0,0,1,0xffff)
          ;
          CsrBtCmPutMessageDownstream();
        }
        else {
          CsrBtCml2caRegisterReq_struct(CSR_BT_SC_IFACEQUEUE,0,1,0,0);
          CsrBtCmPutMessageDownstream();
        }
      }
      else if ((uVar1 == 0x8202) && (*(int *)(puVar3 + 0xc) == 0xc0000)) {
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(puVar3 + 2),0);
        CsrBtCmPutMessageDownstream();
      }
    }
    else if (uVar1 == 0x8501) {
      if (*(char *)(param_1 + 4) == '\0') {
        CsrBtScCmReadLocalBdAddrCfmNullS();
      }
    }
    else if (uVar1 == 0x8707) {
      if ((*(char *)(param_1 + 4) == '\b') || (*(char *)(param_1 + 4) == '\x03')) {
        CsrBtScCmConnectionRejSecurityIndRemoteBondingS(param_1);
      }
    }
    else if (uVar1 == 0x8402) {
      if (((byte)(*(char *)(param_1 + 4) - 2U) < 5) || (*(char *)(param_1 + 4) == '\b')) {
        CsrBtScCmReadRemoteNameCfmUiS(param_1);
      }
    }
  }
  else if (uVar1 == 0x8722) {
    if (*(char *)(param_1 + 4) == '\x03') {
      CsrBtScCmAclDisconnectIndRemoteBondingS();
    }
    else {
      CsrBtScCmAclDisconnectIndAnyS();
    }
  }
  else if (uVar1 < 0x8723) {
    if (uVar1 == 0x871d) {
      if (*(char *)(param_1 + 4) == '\0') {
        CsrBtScCmSetEventMaskCfmNullS();
      }
    }
    else if (uVar1 == 0x8721) {
      if (*(char *)(param_1 + 4) == '\x03') {
        CsrBtScCmAclConnectIndRemoteBondingS();
      }
      else {
        CsrBtScCmAclConnectIndAnyS();
      }
    }
  }
  else if (uVar1 == 0x8741) {
    CsrBtScCmLeEventConnectionIndHandler();
  }
  else if (uVar1 == 0x8746) {
    CsrBtScCmEncryptionKeySizeCfmHandler();
  }
  else if ((uVar1 == 0x8736) && (*(char *)(param_1 + 4) == '\0')) {
    CsrBtScCmGetSecurityConfIndNullS();
  }
  CsrBtCmFreeUpstreamMessageContents(0x104,puVar3);
  return;
}

