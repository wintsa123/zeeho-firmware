// 功能：功能未能确认；可见对 CsrBtCmEirSendUpdateManufacturerCfm、CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: CsrBtCmEirUpdateManufacturerReqHandler
// address: 0x3eb1a0
// body: available
// range: 0x3eb1a0-0x3eb27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3eb23c to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3eb264 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmEirUpdateManufacturerReqHandler(long *param_1)

{
  short sVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  lVar5 = param_1[0x23];
  sVar1 = *(short *)(lVar4 + 2);
  *(short *)((long)param_1 + 0x14) = sVar1;
  if (CSR_BT_CM_IFACEQUEUE != sVar1) {
    if (lVar5 == 0) {
      CsrBtCmEirSendUpdateManufacturerCfm(sVar1,9,0xc);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_003eb22c;
    }
    bVar2 = *(byte *)(lVar4 + 6);
    if ((0xee < bVar2) || ((*(ushort *)(lVar4 + 4) & 3) == 3)) {
      CsrBtCmEirSendUpdateManufacturerCfm(sVar1,7,0xc);
      CsrBtCmDmLocalQueueHandler();
      CsrPmemFree(*(undefined8 *)(lVar4 + 8));
      return;
    }
    if (*(long *)(lVar5 + 0x18) != 0) {
      CsrPmemFree();
      *(undefined8 *)(lVar5 + 0x18) = 0;
      bVar2 = *(byte *)(lVar4 + 6);
    }
    *(byte *)(lVar5 + 0x14) = bVar2;
    uVar3 = *(undefined8 *)(lVar4 + 8);
    *(undefined2 *)(lVar5 + 0x12) = *(undefined2 *)(lVar4 + 4);
    *(undefined8 *)(lVar5 + 0x18) = uVar3;
    *(undefined8 *)(lVar4 + 8) = 0;
  }
  FUN_003ea51c(param_1);
LAB_003eb22c:
  CsrPmemFree(*(undefined8 *)(lVar4 + 8));
  return;
}

