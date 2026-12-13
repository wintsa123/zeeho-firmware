// 功能：功能未能确认；可见对 CsrBtCmUnRegisterReqSend、CsrBtUtilSdcRfcDeinit 的调用。
// rea decompile_all
// name: CsrBtHfFreeInactiveLinkData
// address: 0x3b5048
// body: available
// range: 0x3b5048-0x3b5133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfFreeInactiveLinkData(long param_1,char param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 != '\0') {
    plVar2 = (long *)(param_1 + 0xb8);
    do {
      if ((char)plVar2[-0x15] != -1) {
        CsrBtCmUnRegisterReqSend();
        *(undefined1 *)(plVar2 + -0x15) = 0xff;
      }
      if (plVar2[1] != 0) {
        CsrBtUtilSdcRfcDeinit(plVar2 + 1);
        plVar2[1] = 0;
      }
      if (*plVar2 != 0) {
        CsrBtUtilSdcRfcDeinit(plVar2);
        *plVar2 = 0;
      }
      if (plVar2[-0x12] != 0) {
        CsrPmemFree();
        plVar2[-0x12] = 0;
      }
      if (plVar2[-0x11] != 0) {
        CsrPmemFree();
        plVar2[-0x11] = 0;
      }
      if (plVar2[-0xf] != 0) {
        CsrPmemFree();
        plVar2[-0xf] = 0;
      }
      lVar1 = plVar2[-4];
      if (lVar1 != 0) {
        if (*(long *)(lVar1 + 0x18) != 0) {
          CsrPmemFree(*(long *)(lVar1 + 0x18));
          *(undefined8 *)(plVar2[-4] + 0x18) = 0;
          lVar1 = plVar2[-4];
        }
        CsrPmemFree(lVar1);
        plVar2[-4] = 0;
      }
      plVar2 = plVar2 + 0x24;
    } while (plVar2 != (long *)(param_1 + (ulong)(byte)(param_2 - 1) * 0x120 + 0x1d8));
  }
  return;
}

