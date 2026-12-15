// 功能：功能未能确认；可见对 nativeDisplay、qt_egl_device_integration 的调用。
// rea decompile_all
// name: QEglFSIntegration::nativeResourceForIntegration
// address: 0x12e72c
// body: available
// range: 0x12e72c-0x12e7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e778 to 0x128b10 QEglFSIntegration::nativeDisplay (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSIntegration::nativeResourceForIntegration(QByteArray const&) */

undefined8 __thiscall
QEglFSIntegration::nativeResourceForIntegration(QEglFSIntegration *this,QByteArray *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0012e61c(param_1);
  if (iVar1 == 4) {
    uVar3 = nativeDisplay();
    return uVar3;
  }
  if (iVar1 == 6) {
    plVar2 = (long *)qt_egl_device_integration();
                    /* WARNING: Could not recover jumptable at 0x0012e790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*plVar2 + 0x120))();
    return uVar3;
  }
  if (iVar1 == 0) {
    return *(undefined8 *)(this + 0x18);
  }
  plVar2 = (long *)qt_egl_device_integration();
                    /* WARNING: Could not recover jumptable at 0x0012e7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar2 + 0x110))(plVar2,param_1);
  return uVar3;
}

