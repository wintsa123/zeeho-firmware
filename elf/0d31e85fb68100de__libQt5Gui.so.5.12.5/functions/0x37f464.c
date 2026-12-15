// 功能：功能未能确认；可见对 qt_applicationName_noFallback、QStandardPaths::writableLocation 的调用。
// rea decompile_all
// name: QDesktopServices::storageLocationImpl
// address: 0x37f464
// body: available
// range: 0x37f464-0x37f537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDesktopServices::storageLocationImpl(QStandardPaths::StandardLocation) */

undefined8 __thiscall QDesktopServices::storageLocationImpl(undefined8 param_1,int param_2)

{
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined4 local_50 [2];
  char *local_48;
  undefined1 *local_40;
  undefined4 *local_38;
  undefined1 **local_30;
  undefined1 *local_28;
  undefined1 ***local_20;
  undefined1 *local_18;
  undefined8 ***local_10;
  undefined1 *local_8;
  
  if (param_2 == 9) {
    qt_applicationName_noFallback();
    QStandardPaths::writableLocation(auStack_60,0xb);
    QCoreApplication::organizationName();
    local_50[0] = 6;
    local_48 = "/data/";
    local_38 = local_50;
    local_30 = &local_40;
    local_70[0] = 0x2f;
    local_20 = &local_30;
    local_18 = local_70;
    local_10 = &local_20;
    local_40 = auStack_60;
    local_28 = auStack_58;
    local_8 = auStack_68;
    FUN_0037fbac(param_1,&local_10);
    FUN_001f37ac(auStack_58);
    FUN_001f37ac(auStack_60);
    FUN_001f37ac(auStack_68);
  }
  else {
    QStandardPaths::writableLocation();
  }
  return param_1;
}

