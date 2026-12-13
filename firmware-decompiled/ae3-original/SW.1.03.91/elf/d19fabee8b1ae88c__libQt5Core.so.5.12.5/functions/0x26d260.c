// 功能：QUrl：设置 Scheme。
// rea decompile_all
// name: QUrl::setScheme
// address: 0x26d260
// body: available
// range: 0x26d260-0x26d2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d2b8 to 0x1874f0 QString::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26d2d0 to 0x26fbe0 FUN_0026fbe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::setScheme(QString const&) */

void __thiscall QUrl::setScheme(QUrl *this,QString *param_1)

{
  long lVar1;
  
  detach(this);
  FUN_0026b938(*(long *)this + 0x40);
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    lVar1 = *(long *)this;
    *(byte *)(lVar1 + 0x48) = *(byte *)(lVar1 + 0x48) & 0xfe;
    *(byte *)(lVar1 + 0x49) = *(byte *)(lVar1 + 0x49) & 0xfe;
    QString::clear((QString *)(lVar1 + 8));
    return;
  }
  FUN_0026fbe0(*(undefined8 *)this,param_1,*(int *)(*(long *)param_1 + 4),1);
  return;
}

