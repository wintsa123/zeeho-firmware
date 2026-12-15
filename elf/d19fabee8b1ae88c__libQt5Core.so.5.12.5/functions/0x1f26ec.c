// 功能：功能未能确认；可见对 QStringMatcher::QStringMatcher、QStringMatcher::indexIn 的调用。
// rea decompile_all
// name: FUN_001f26ec
// address: 0x1f26ec
// body: available
// range: 0x1f26ec-0x1f27cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001f26ec(long param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QStringMatcher aQStack_418 [1048];
  
  iVar3 = *(int *)(param_2 + 1) + *(int *)(param_1 + 0x5c);
  lVar5 = *(long *)(param_1 + 0x68);
  QStringMatcher::QStringMatcher
            (aQStack_418,lVar5 + *(long *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 4),
             *(undefined4 *)(param_1 + 0x4c));
  while( true ) {
                    /* try { // try from 001f2748 to 001f2787 has its CatchHandler @ 001f27cc */
    iVar3 = QStringMatcher::indexIn(aQStack_418,(QChar *)*param_2,*(int *)(param_2 + 2),iVar3);
    if (iVar3 == -1) break;
    iVar1 = *(int *)(param_1 + 0x5c);
    iVar4 = iVar3 - *(int *)(param_1 + 0x60);
    if (iVar4 <= *(int *)(param_2 + 1)) goto LAB_001f2774;
    while( true ) {
      *(int *)(param_2 + 1) = iVar4;
LAB_001f2774:
      if (iVar3 - iVar1 < *(int *)(param_2 + 1)) break;
      cVar2 = FUN_001f1c4c(param_2);
      if (cVar2 != '\0') goto LAB_001f27a8;
      iVar4 = *(int *)(param_2 + 1) + 1;
    }
    iVar3 = iVar3 + 1;
  }
  cVar2 = '\0';
LAB_001f27a8:
  QStringMatcher::~QStringMatcher(aQStack_418);
  return cVar2;
}

