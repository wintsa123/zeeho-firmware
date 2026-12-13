// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// rea decompile_all
// name: QStandardPaths::displayName
// address: 0x26a8a0
// body: available
// range: 0x26a8a0-0x26aa1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardPaths::displayName(QStandardPaths::StandardLocation) */

undefined8 * __thiscall QStandardPaths::displayName(undefined8 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_w4;
  
  switch(param_2) {
  case 0:
    pcVar1 = "Desktop";
    break;
  case 1:
    pcVar1 = "Documents";
    break;
  case 2:
    pcVar1 = "Fonts";
    break;
  case 3:
    pcVar1 = "Applications";
    break;
  case 4:
    pcVar1 = "Music";
    break;
  case 5:
    pcVar1 = "Movies";
    break;
  case 6:
    pcVar1 = "Pictures";
    break;
  case 7:
    pcVar1 = "Temporary Directory";
    break;
  case 8:
    pcVar1 = "Home";
    break;
  case 9:
  case 0x11:
    pcVar1 = "Application Data";
    break;
  case 10:
    pcVar1 = "Cache";
    break;
  case 0xb:
    pcVar1 = "Shared Data";
    break;
  case 0xc:
    pcVar1 = "Runtime";
    break;
  case 0xd:
    pcVar1 = "Configuration";
    break;
  case 0xe:
    pcVar1 = "Download";
    break;
  case 0xf:
    pcVar1 = "Shared Cache";
    break;
  case 0x10:
    pcVar1 = "Shared Configuration";
    break;
  case 0x12:
    pcVar1 = "Application Configuration";
    break;
  default:
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  QCoreApplication::translate
            ((QCoreApplication *)"QStandardPaths",pcVar1,(char *)0x0,(char *)0xffffffff,in_w4);
  return param_1;
}

