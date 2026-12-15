// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// rea decompile_all
// name: QFontDatabase::writingSystemName
// address: 0x27e9e4
// body: available
// range: 0x27e9e4-0x27ebd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::writingSystemName(QFontDatabase::WritingSystem) */

undefined8 __thiscall QFontDatabase::writingSystemName(undefined8 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "Any";
    break;
  case 1:
    pcVar1 = "Latin";
    break;
  case 2:
    pcVar1 = "Greek";
    break;
  case 3:
    pcVar1 = "Cyrillic";
    break;
  case 4:
    pcVar1 = "Armenian";
    break;
  case 5:
    pcVar1 = "Hebrew";
    break;
  case 6:
    pcVar1 = "Arabic";
    break;
  case 7:
    pcVar1 = "Syriac";
    break;
  case 8:
    pcVar1 = "Thaana";
    break;
  case 9:
    pcVar1 = "Devanagari";
    break;
  case 10:
    pcVar1 = "Bengali";
    break;
  case 0xb:
    pcVar1 = "Gurmukhi";
    break;
  case 0xc:
    pcVar1 = "Gujarati";
    break;
  case 0xd:
    pcVar1 = "Oriya";
    break;
  case 0xe:
    pcVar1 = "Tamil";
    break;
  case 0xf:
    pcVar1 = "Telugu";
    break;
  case 0x10:
    pcVar1 = "Kannada";
    break;
  case 0x11:
    pcVar1 = "Malayalam";
    break;
  case 0x12:
    pcVar1 = "Sinhala";
    break;
  case 0x13:
    pcVar1 = "Thai";
    break;
  case 0x14:
    pcVar1 = "Lao";
    break;
  case 0x15:
    pcVar1 = "Tibetan";
    break;
  case 0x16:
    pcVar1 = "Myanmar";
    break;
  case 0x17:
    pcVar1 = "Georgian";
    break;
  case 0x18:
    pcVar1 = "Khmer";
    break;
  case 0x19:
    pcVar1 = "Simplified Chinese";
    break;
  case 0x1a:
    pcVar1 = "Traditional Chinese";
    break;
  case 0x1b:
    pcVar1 = "Japanese";
    break;
  case 0x1c:
    pcVar1 = "Korean";
    break;
  case 0x1d:
    pcVar1 = "Vietnamese";
    break;
  case 0x1e:
    pcVar1 = "Symbol";
    break;
  case 0x1f:
    pcVar1 = "Ogham";
    break;
  case 0x20:
    pcVar1 = "Runic";
    break;
  case 0x21:
    pcVar1 = "N\'Ko";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  QCoreApplication::translate("QFontDatabase",pcVar1,(char *)0x0,-1);
  return param_1;
}

