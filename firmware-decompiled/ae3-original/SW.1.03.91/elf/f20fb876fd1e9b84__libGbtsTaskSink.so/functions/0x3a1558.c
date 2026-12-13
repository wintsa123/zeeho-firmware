// 功能：功能未能确认；可见对 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtPasSetValCmdSend
// address: 0x3a1558
// body: available
// range: 0x3a1558-0x3a163b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtAvrcpCtPasSetValCmdSend(long param_1,undefined8 param_2,byte param_3,long param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  cVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x20,param_2,200000);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = (uint)param_3 * 2;
  lVar4 = CsrPmemAlloc(iVar1 + 0xe);
  CsrBtAvrcpDataVendorDataInsert(lVar4,*(undefined1 *)(param_1 + 0x27),0,0,0x14,iVar1 + 1);
  *(byte *)(lVar4 + 0xd) = param_3;
  if (param_3 != 0) {
    uVar3 = 0xf;
    puVar5 = (undefined1 *)(param_4 + 1);
    do {
      *(undefined1 *)(lVar4 + (ulong)(uVar3 - 1)) = puVar5[-1];
      puVar6 = puVar5 + 2;
      *(undefined1 *)(lVar4 + (ulong)uVar3) = *puVar5;
      uVar3 = uVar3 + 2;
      puVar5 = puVar6;
    } while (puVar6 != (undefined1 *)(param_4 + (ulong)(param_3 - 1) * 2 + 3));
  }
  CsrBtAvrcpControlDataSend(param_1,iVar1 + 0xe,lVar4);
  return 1;
}

