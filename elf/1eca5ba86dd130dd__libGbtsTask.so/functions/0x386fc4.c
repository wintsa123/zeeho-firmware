// 功能：功能未能确认；可见对 CsrPmemFree、CsrBtCmL2caDataRes_struct 的调用。
// rea decompile_all
// name: FUN_00386fc4
// address: 0x386fc4
// body: available
// range: 0x386fc4-0x3870f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x387044 to 0x37f594 FUN_0037f594 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3870dc to 0x3842b0 FUN_003842b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00386fc4(long param_1,long *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  long lVar4;
  
  lVar4 = *param_2;
  pcVar3 = *(char **)(lVar4 + 0x10);
  if (((*(ushort *)(lVar4 + 8) < 3) || (*(ushort *)(lVar4 + 8) < CONCAT11(pcVar3[1],pcVar3[2]))) ||
     (*(long *)(param_1 + 0x58) != 0)) {
    CsrPmemFree(pcVar3);
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined2 *)(param_1 + 0x72) = 0x11;
    *(undefined2 *)(param_1 + 0x74) = 0x24;
    *(undefined1 *)(param_1 + 0x1a) = 0x19;
    FUN_0037f594(param_1);
    return;
  }
  cVar1 = *(char *)(param_1 + 0x152);
  if (*(long *)(param_1 + 0x110) == 0) {
    cVar2 = *pcVar3;
    if (cVar2 == -0x7e) {
LAB_003870bc:
      FUN_003806bc(param_1);
      goto LAB_0038706c;
    }
    if (cVar2 != -1) {
      if (cVar2 != '\x02') goto LAB_00387060;
      goto LAB_003870bc;
    }
    FUN_00380668();
    CsrBtCmL2caDataRes_struct(*(undefined4 *)(param_1 + 0x28));
    CsrBtCmPutMessageDownstream();
  }
  else {
    if (*(char *)(param_1 + 0x10f) == '\x05') goto LAB_003870bc;
LAB_00387060:
    CsrBtCmL2caDataRes_struct(*(undefined4 *)(param_1 + 0x28));
    CsrBtCmPutMessageDownstream();
LAB_0038706c:
    if (cVar1 != '\0') goto LAB_00387078;
  }
  if (*(long *)(param_1 + 0x158) == 0) {
    FUN_003842b0(param_1,*(undefined2 *)(lVar4 + 8),*(undefined8 *)(lVar4 + 0x10));
    return;
  }
LAB_00387078:
  CsrMessageQueuePush(param_1 + 0x158,0x104,*param_2);
  *param_2 = 0;
  return;
}

