// 功能：功能未能确认；可见对 CsrCmnListSearch、RfcPortnegResSend 的调用。
// rea decompile_all
// name: CsrBtCmRfcPortNegIndHandler
// address: 0x40b710
// body: available
// range: 0x40b710-0x40b7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcPortNegIndHandler(long *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined8 local_10;
  undefined2 local_8;
  
  lVar5 = *param_1;
  uVar1 = *(ushort *)(lVar5 + 4);
  lVar3 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId);
  if (lVar3 == 0) {
    local_10 = *(undefined8 *)(lVar5 + 8);
    local_8 = *(undefined2 *)(lVar5 + 0x10);
    RfcPortnegResSend(*(undefined2 *)(lVar5 + 4),&local_10);
    return;
  }
  puVar6 = *(undefined2 **)(lVar3 + 0x18);
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar4 = 0x800c;
  *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(lVar5 + 8);
  puVar4[8] = *(undefined2 *)(lVar5 + 0x10);
  *(undefined1 *)(puVar4 + 9) = *(undefined1 *)(lVar5 + 6);
  *(uint *)(puVar4 + 2) = uVar1 | 0x20000;
  uVar2 = *puVar6;
  puVar4[10] = puVar6[0xad];
  CsrSchedMessagePut(uVar2,0x104,puVar4);
  return;
}

