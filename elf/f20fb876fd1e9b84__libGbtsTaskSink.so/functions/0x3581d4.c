// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: scAppSendProfileSecurityLevelReq
// address: 0x3581d4
// body: available
// range: 0x3581d4-0x35827b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x358278 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void scAppSendProfileSecurityLevelReq(long param_1)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined2 uVar4;
  long lVar5;
  byte bVar6;
  undefined2 *puVar7;
  ulong uVar8;
  
  bVar3 = *(byte *)(param_1 + 0x129);
  bVar6 = 0;
  if (bVar3 != 0) {
    bVar6 = *(byte *)(param_1 + 0x128) / bVar3;
  }
  uVar8 = (ulong)(byte)(*(byte *)(param_1 + 0x128) - bVar6 * bVar3);
  puVar7 = (undefined2 *)CsrPmemAlloc(6);
  lVar5 = uVar8 * 0x20;
  lVar1 = param_1 + uVar8 * 0x20;
  lVar2 = param_1 + lVar5;
  puVar7[1] = *(undefined2 *)(param_1 + lVar5 + (ulong)*(byte *)(lVar1 + 0x140) * 6 + 0x144);
  puVar7[2] = *(ushort *)(param_1 + lVar5 + (ulong)*(byte *)(lVar1 + 0x140) * 6 + 0x146) | 4;
  uVar4 = *(undefined2 *)(lVar2 + 0x13e);
  if (*(char *)(lVar1 + 0x140) == '\0') {
    uVar4 = *(undefined2 *)(lVar2 + 0x13c);
  }
  *puVar7 = uVar4;
  CsrSchedMessagePut(*(undefined2 *)(lVar2 + 0x138),*(undefined2 *)(lVar2 + 0x13a),puVar7);
  return;
}

