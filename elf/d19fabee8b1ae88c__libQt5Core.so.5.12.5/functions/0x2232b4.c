// 功能：功能未能确认；可见对 QString::number 的调用。
// rea decompile_all
// name: QDateTimeParser::SectionNode::name
// address: 0x2232b4
// body: available
// range: 0x2232b4-0x22348f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::SectionNode::name(QDateTimeParser::Section) */

undefined8 __thiscall QDateTimeParser::SectionNode::name(undefined8 param_1,int param_2)

{
  char *pcVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  if (param_2 == 0x40) {
    pcVar1 = "TimeZoneSection";
  }
  else if (param_2 < 0x41) {
    if (param_2 == 4) {
      pcVar1 = "SecondSection";
    }
    else if (param_2 < 5) {
      if (param_2 == 1) {
        pcVar1 = "AmPmSection";
      }
      else if (param_2 == 2) {
        pcVar1 = "MSecSection";
      }
      else {
        if (param_2 != 0) goto LAB_00223374;
        pcVar1 = "NoSection";
      }
    }
    else if (param_2 == 0x10) {
      pcVar1 = "Hour12Section";
    }
    else if (param_2 == 0x20) {
      pcVar1 = "Hour24Section";
    }
    else {
      if (param_2 != 8) goto LAB_00223374;
      pcVar1 = "MinuteSection";
    }
  }
  else if (param_2 == 0x800) {
    pcVar1 = "YearSection2Digits";
  }
  else if (param_2 < 0x801) {
    if (param_2 == 0x200) {
      pcVar1 = "MonthSection";
    }
    else if (param_2 == 0x400) {
      pcVar1 = "YearSection";
    }
    else {
      if (param_2 != 0x100) goto LAB_00223374;
      pcVar1 = "DaySection";
    }
  }
  else if (param_2 == 0x2000) {
    pcVar1 = "DayOfWeekSectionLong";
  }
  else if (param_2 < 0x2001) {
    if (param_2 != 0x1000) {
LAB_00223374:
      FUN_0019e71c(auStack_20,"Unknown section ");
      QString::number(param_2,10);
      local_10 = auStack_20;
      puStack_8 = auStack_28;
                    /* try { // try from 002233a8 to 002233ab has its CatchHandler @ 00223490 */
      FUN_0022174c(param_1,&local_10);
      FUN_00198570(auStack_28);
      return param_1;
    }
    pcVar1 = "DayOfWeekSectionShort";
  }
  else if (param_2 == 0x30000) {
    pcVar1 = "FirstSection";
  }
  else {
    if (param_2 != 0x50000) goto LAB_00223374;
    pcVar1 = "LastSection";
  }
  FUN_0019e71c(&local_10,pcVar1);
  FUN_001e83ac(param_1,local_10,puStack_8);
  return param_1;
}

