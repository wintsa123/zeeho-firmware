// 功能：功能未能确认；可见对 CsrBtAvrcpUtilGetConnFromL2caCid、CsrBtCmL2caDataRes_struct 的调用。
// rea decompile_all
// name: CsrBtAvrcpCmL2caDataIndHandler
// address: 0x39bb4c
// body: available
// range: 0x39bb4c-0x39bcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCmL2caDataIndHandler(long param_1)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  long local_8;
  
  lVar6 = *(long *)(param_1 + 0x10);
  lVar4 = CsrBtAvrcpUtilGetConnFromL2caCid(param_1,*(undefined4 *)(lVar6 + 4),&local_8);
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(lVar6 + 4));
  CsrBtCmPutMessageDownstream();
  if ((lVar4 != 0) && (*(char *)(local_8 + 6) == '\x03')) {
    CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x20),0,0);
    uVar3 = CsrSchedTimerSet(3000000,CsrBtAvrcpLpTimeout,*(undefined2 *)(lVar4 + 0x20),param_1);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    cVar2 = CsrBtAvrcpUtilDataCheckAvctp(*(undefined2 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10));
    if (cVar2 == '\0') {
      if (2 < *(ushort *)(lVar6 + 8)) {
        pbVar5 = (byte *)CsrPmemAlloc(3);
        *pbVar5 = **(byte **)(lVar6 + 0x10) & 0xf0 | 3;
        *(undefined2 *)(pbVar5 + 1) = *(undefined2 *)(*(long *)(lVar6 + 0x10) + 1);
        CsrBtAvrcpControlDataSend(lVar4,3,pbVar5);
      }
    }
    else {
      lVar1 = lVar4 + 0x58;
      if ((lVar1 == local_8) ||
         (cVar2 = CsrBtAvrcpUtilDataFragRxHandle(lVar4,lVar6 + 8,lVar6 + 0x10), cVar2 != '\0')) {
        pbVar5 = *(byte **)(lVar6 + 0x10);
        if ((*pbVar5 >> 1 & 1) == 0) {
          if (local_8 == lVar4 + 0x20) {
            CsrBtAvrcpTgRxControlHandler(lVar4,*(undefined2 *)(lVar6 + 8),lVar6 + 0x10);
            pbVar5 = *(byte **)(lVar6 + 0x10);
          }
          else if (lVar1 == local_8) {
            CsrBtAvrcpTgRxBrowsingHandler(lVar4,*(undefined2 *)(lVar6 + 8),lVar6 + 0x10);
            pbVar5 = *(byte **)(lVar6 + 0x10);
          }
        }
        else if (local_8 == lVar4 + 0x20) {
          CsrBtAvrcpCtRxControlHandler(lVar4,*(undefined2 *)(lVar6 + 8),lVar6 + 0x10);
          pbVar5 = *(byte **)(lVar6 + 0x10);
        }
        else if (lVar1 == local_8) {
          CsrBtAvrcpCtRxBrowsingHandler(lVar4,*(undefined2 *)(lVar6 + 8),lVar6 + 0x10);
          pbVar5 = *(byte **)(lVar6 + 0x10);
        }
        goto LAB_0039bb98;
      }
    }
  }
  pbVar5 = *(byte **)(lVar6 + 0x10);
LAB_0039bb98:
  CsrPmemFree(pbVar5);
  return;
}

