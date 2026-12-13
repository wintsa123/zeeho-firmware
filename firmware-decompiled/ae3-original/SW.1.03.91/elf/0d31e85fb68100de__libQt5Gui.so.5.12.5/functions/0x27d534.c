// 功能：功能未能确认；可见对 QFontPrivate::smallCapsFontPrivate、QFontPrivate::engineForScript 的调用。
// rea decompile_all
// name: QFontMetricsF::rightBearing
// address: 0x27d534
// body: available
// range: 0x27d534-0x27d5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetricsF::rightBearing(QChar) const */

undefined1  [16] __thiscall QFontMetricsF::rightBearing(QFontMetricsF *this,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  QFontPrivate *this_00;
  undefined1 auVar5 [16];
  undefined2 local_18 [8];
  ulong local_8;
  
  local_18[0] = param_2;
  iVar2 = FUN_0027e34c((QChar *)local_18);
  this_00 = *(QFontPrivate **)this;
  if ((((byte)this_00[0x48] & 0x70) == 0x30) &&
     (cVar1 = FUN_0027e354((QChar *)local_18), cVar1 != '\0')) {
    this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate(this_00);
  }
  plVar4 = (long *)QFontPrivate::engineForScript(this_00,iVar2);
  if ((int)plVar4[1] == 0) {
    local_8 = 0;
  }
  else {
    QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_18);
    uVar3 = (**(code **)(*plVar4 + 0x50))(plVar4,local_18[0]);
    (**(code **)(*plVar4 + 0x140))(plVar4,uVar3,0,&local_8);
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_8;
  return auVar5;
}

