// 功能：功能未能确认；可见对 QMetaObject::tr、qmlRegisterModule 的调用。
// rea decompile_all
// name: FUN_001067c0
// address: 0x1067c0
// body: available
// range: 0x1067c0-0x1068cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 593be2f025c9f0d225d620fa5902be4062053dd5260c1158162c599bc2a05a59
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001067c0(undefined8 param_1,char *param_2)

{
  undefined1 auStack_8 [8];
  
  FUN_00105600(param_2,1,0,"Shape");
  FUN_001059d0(param_2,1,0,"ShapePath");
  QMetaObject::tr((char *)&QQuickShapeGradient::staticMetaObject,
                  "ShapeGradient is an abstract base class",0);
  FUN_00105c9c(param_2,1,0,"ShapeGradient",auStack_8);
  FUN_00105300(auStack_8);
  FUN_00105f74(param_2,1,0,"LinearGradient");
  FUN_00106238(param_2,1,0,"RadialGradient");
  FUN_001064fc(param_2,1,0,"ConicalGradient");
  qmlRegisterModule(param_2,1,0xc);
  FUN_001057e0(param_2,1,0xb,"Shape");
  return;
}

