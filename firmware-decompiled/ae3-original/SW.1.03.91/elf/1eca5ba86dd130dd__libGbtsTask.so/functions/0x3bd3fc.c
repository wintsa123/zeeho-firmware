// 功能：功能未能确认；可见对 CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHfgConnectionClose
// address: 0x3bd3fc
// body: available
// range: 0x3bd3fc-0x3bd4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtHfgConnectionClose(long *param_1)

{
  long lVar1;
  undefined1 uVar2;
  
  if (*(int *)((long)param_1 + 0x14) == 2) {
    if ((char)param_1[0x1c] == '\0') {
      uVar2 = 1;
      CsrBtCmDisconnectReq_struct(*(undefined4 *)((long)param_1 + 0x24),0);
      CsrBtCmPutMessageDownstream();
    }
    else {
      uVar2 = 0;
      if (*(char *)((long)param_1 + 0xe3) == '\0') {
        lVar1 = *param_1;
        if ((char)param_1[0x1d] == '\0') {
          CsrBtUtilSdcSearchCancel(lVar1,*(undefined8 *)(lVar1 + 0x338));
          uVar2 = 0;
        }
        else {
          *(undefined1 *)((long)param_1 + 0xe3) = 1;
          uVar2 = 0;
          CsrBtUtilRfcConCancel(lVar1,*(undefined8 *)(lVar1 + 0x330));
        }
      }
    }
  }
  else if (*(int *)((long)param_1 + 0x14) == 3) {
    uVar2 = 1;
    if (*(short *)((long)param_1 + 0x82) != -1) {
      CsrBtCmScoDisconnectReq_struct();
      CsrBtCmPutMessageDownstream();
      return 1;
    }
    CsrBtCmScoCancelReq_struct(CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)((long)param_1 + 0x24));
    CsrBtCmPutMessageDownstream();
    CsrBtCmDisconnectReq_struct(*(undefined4 *)((long)param_1 + 0x24),0);
    CsrBtCmPutMessageDownstream();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

