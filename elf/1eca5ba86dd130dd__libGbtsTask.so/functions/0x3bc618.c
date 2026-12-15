// 功能：功能未能确认；可见对 CsrBtHfgLpStart、CsrBtHfgSendHfgHouseCleaning 的调用。
// rea decompile_all
// name: CsrBtHfgConnectedCmModeChangeIndHandler
// address: 0x3bc618
// body: available
// range: 0x3bc618-0x3bc747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bc6f8 to 0x23fb80 CsrBtHfgSendHfgStatusLpInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgConnectedCmModeChangeIndHandler(long *param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = param_1[1];
  cVar2 = *(char *)((long)param_1 + 0xe7);
  *(undefined1 *)((long)param_1 + 0xe7) = 0;
  lVar5 = *param_1;
  lVar3 = param_1[0x1f];
  if ((*(short *)(lVar4 + 0xe) == 0xc) &&
     ((*(short *)(lVar4 + 0xc) == 0x14 || (*(short *)(lVar4 + 0xc) == 0)))) {
    *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(lVar4 + 2);
    if (cVar2 == '\0') {
      if (*(char *)((long)param_1 + 0xf9) == *(char *)(lVar4 + 2)) {
        if ((*(char *)((long)param_1 + 0xf9) == '\x03') &&
           ((*(uint *)(lVar5 + 0x2f4) >> 1 & 1) == 0)) {
          *(undefined1 *)((long)param_1 + 0xf9) = 3;
        }
      }
      else {
        CsrBtHfgLpStart(param_1,0);
      }
    }
    CsrBtHfgSendHfgHouseCleaning(param_1);
    uVar1 = *(uint *)(lVar5 + 0x2a4);
  }
  else {
    if ((cVar2 != '\0') &&
       ((((char)param_1[0x20] == '\0' && ((*(uint *)(lVar5 + 0x2f4) & 1) != 0)) &&
        (*(short *)((long)param_1 + 0x82) == -1)))) {
      *(undefined1 *)((long)param_1 + 0xe1) = 1;
      *(undefined1 *)((long)param_1 + 0xf9) = 0xab;
      CsrBtCmDisconnectReq_struct(*(undefined4 *)((long)param_1 + 0x24),0);
      CsrBtCmPutMessageDownstream();
    }
    uVar1 = *(uint *)(lVar5 + 0x2a4);
  }
  if ((uVar1 & 1) == 0) {
    return;
  }
  CsrBtHfgSendHfgStatusLpInd
            (param_1,*(undefined1 *)(lVar4 + 2),(char)lVar3,*(undefined1 *)((long)param_1 + 0xf9),
             cVar2 == '\0',*(undefined2 *)(lVar4 + 0xc),*(undefined2 *)(lVar4 + 0xe));
  return;
}

