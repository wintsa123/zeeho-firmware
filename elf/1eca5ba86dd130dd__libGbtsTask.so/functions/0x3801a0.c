// 功能：功能未能确认；可见对 CsrBtCmConnectAcceptReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: FUN_003801a0
// address: 0x3801a0
// body: available
// range: 0x3801a0-0x380293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x380274 to 0x380120 FUN_00380120 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003801a0(undefined2 *param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x8c);
  cVar1 = *(char *)(param_1 + 0xd);
  if (cVar1 != -0x78) {
    if ((*(char *)(lVar2 + 2) == '\0') && (*(char *)(lVar2 + 0x9a) == '\0')) {
      *(char *)((long)param_1 + 0x1b) = cVar1;
      *(undefined1 *)(param_1 + 0xd) = 0x83;
      if (*(short *)(lVar2 + 0x16) != -1) {
        *(undefined1 *)(lVar2 + 2) = 1;
        CsrBtCmConnectAcceptReq_struct
                  (*param_1,*(undefined4 *)(lVar2 + 8),0,*(undefined2 *)(lVar2 + 0x14),
                   *(undefined1 *)(param_1 + 0x16),*(undefined2 *)(lVar2 + 0xc),
                   *(undefined2 *)(lVar2 + 4),*(undefined1 *)(param_1 + 1),0xc,0,0xfa,
                   *(undefined8 *)(param_1 + 0x10));
        CsrBtCmPutMessageDownstream();
      }
      if (*(short *)(lVar2 + 0x88) != -1) {
        *(undefined1 *)(lVar2 + 0x9a) = 1;
        FUN_00380120(param_1,param_1[0x26],param_1 + 0x90,param_1[0xa8],lVar2);
        return;
      }
    }
    else {
      *(char *)((long)param_1 + 0x1b) = cVar1;
      *(undefined1 *)(param_1 + 0xd) = 0x82;
    }
  }
  return;
}

