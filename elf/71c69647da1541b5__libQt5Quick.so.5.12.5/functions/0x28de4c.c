// 功能：功能未能确认；可见对 qEnvironmentVariableIsEmpty、qgetenv 的调用。
// rea decompile_all
// name: FUN_0028de4c
// address: 0x28de4c
// body: available
// range: 0x28de4c-0x28df1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028de4c(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  QByteArray aQStack_8 [8];
  
  *param_1 = &PTR_FUN_0042e1c0;
  if (DAT_00450094 == 2) {
    DAT_00450094 = 1;
    cVar1 = qEnvironmentVariableIsEmpty("QML_FBO_FLUSH_BEFORE_DETACH");
    if (cVar1 == '\0') {
      qgetenv("QML_FBO_FLUSH_BEFORE_DETACH");
      iVar2 = qstrcmp(aQStack_8,"0");
      if ((iVar2 != 0) && (iVar2 = qstrcmp(aQStack_8,"false"), iVar2 != 0)) {
        DAT_00450094 = 0;
      }
      FUN_0021778c(aQStack_8);
    }
  }
  if (DAT_00450094 == 0) {
    QOpenGLContext::currentContext();
    plVar3 = (long *)QOpenGLContext::functions();
    (**(code **)(*plVar3 + 0x98))();
  }
  if (param_1[2] != 0) {
    FUN_00272d60();
  }
  return;
}

