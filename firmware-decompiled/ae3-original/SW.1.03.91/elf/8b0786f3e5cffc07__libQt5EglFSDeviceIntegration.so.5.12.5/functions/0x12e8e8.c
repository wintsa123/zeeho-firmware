// 功能：功能未能确认；可见对 QOpenGLContext::handle 的调用。
// rea decompile_all
// name: QEglFSIntegration::nativeResourceForContext
// address: 0x12e8e8
// body: available
// range: 0x12e8e8-0x12e983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e930 to 0x1a5080 FUN_001a5080 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e950 to 0x1a5078 FUN_001a5078 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e970 to 0x1a5088 FUN_001a5088 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSIntegration::nativeResourceForContext(QByteArray const&, QOpenGLContext*) */

undefined8 QEglFSIntegration::nativeResourceForContext(QByteArray *param_1,QOpenGLContext *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0012e61c(param_2);
  if (iVar1 == 2) {
    lVar2 = QOpenGLContext::handle();
    if (lVar2 != 0) {
      QOpenGLContext::handle();
      uVar3 = FUN_001a5078();
      return uVar3;
    }
  }
  else if (iVar1 == 3) {
    lVar2 = QOpenGLContext::handle();
    if (lVar2 != 0) {
      QOpenGLContext::handle();
      uVar3 = FUN_001a5088();
      return uVar3;
    }
  }
  else if ((iVar1 == 0) && (lVar2 = QOpenGLContext::handle(), lVar2 != 0)) {
    QOpenGLContext::handle();
    uVar3 = FUN_001a5080();
    return uVar3;
  }
  return 0;
}

