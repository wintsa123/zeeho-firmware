// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCml2caConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtAvOpenResHandler
// address: 0x3919fc
// body: available
// range: 0x3919fc-0x391b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x391a98 to 0x38eb5c FUN_0038eb5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvOpenResHandler(long param_1)

{
  char cVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0xdf8);
  if (3 < *(byte *)(lVar5 + 2)) {
    return;
  }
  if (*(char *)(lVar5 + 4) == '\0') {
    pbVar2 = (byte *)CsrPmemAlloc(2);
    cVar1 = *(char *)(lVar5 + 3);
    pbVar2[1] = 6;
    *pbVar2 = cVar1 << 4 | 2;
    uVar4 = 0x110d;
    if (*(long *)(param_1 + 0xde0) == 0) {
      uVar4 = 0x1305;
    }
    CsrBtCml2caConnectAcceptReq_struct
              (CSR_BT_AV_IFACEQUEUE,0x19,0,*(undefined2 *)(param_1 + 0xe1e),0x2a0,uVar4,0,0,1);
    CsrBtCmPutMessageDownstream();
    uVar3 = 2;
    *(undefined4 *)(param_1 + (ulong)*(byte *)(lVar5 + 2) * 0x350 + 800) = 4;
  }
  else {
    pbVar2 = (byte *)CsrPmemAlloc(3);
    cVar1 = *(char *)(lVar5 + 3);
    uVar3 = 3;
    pbVar2[1] = 6;
    *pbVar2 = cVar1 << 4 | 3;
    pbVar2[2] = *(byte *)(lVar5 + 4);
  }
  FUN_0038eb5c(param_1,*(undefined1 *)(param_1 + (ulong)*(byte *)(lVar5 + 2) * 0x350 + 0x343),uVar3,
               pbVar2);
  return;
}

