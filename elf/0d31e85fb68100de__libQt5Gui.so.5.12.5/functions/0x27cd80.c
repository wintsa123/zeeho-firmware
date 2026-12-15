// 功能：功能未能确认；可见对 QFontPrivate::smallCapsFontPrivate、QFontPrivate::engineForScript 的调用。
// rea decompile_all
// name: QFontMetrics::boundingRect
// address: 0x27cd80
// body: available
// range: 0x27cd80-0x27ce7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetrics::boundingRect(QChar) const */

undefined1  [16] __thiscall QFontMetrics::boundingRect(QFontMetrics *this,undefined2 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  QFontPrivate *this_00;
  undefined1 auVar6 [16];
  undefined2 local_28 [8];
  int local_18;
  int iStack_14;
  int local_10;
  int iStack_c;
  
  local_28[0] = param_2;
  iVar3 = FUN_0027e34c((QChar *)local_28);
  this_00 = *(QFontPrivate **)this;
  if ((((byte)this_00[0x48] & 0x70) == 0x30) &&
     (cVar2 = FUN_0027e354((QChar *)local_28), cVar2 != '\0')) {
    this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate(this_00);
  }
  plVar5 = (long *)QFontPrivate::engineForScript(this_00,iVar3);
  QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_28);
  uVar4 = (**(code **)(*plVar5 + 0x50))(plVar5,local_28[0]);
  (**(code **)(*plVar5 + 0xd8))(&local_18,plVar5,uVar4);
  iVar3 = local_18 + 0x20 >> 6;
  iVar1 = iStack_14 + 0x20 >> 6;
  auVar6._4_4_ = iVar1;
  auVar6._0_4_ = iVar3;
  auVar6._12_4_ = iVar1 + (iStack_c + 0x20 >> 6) + -1;
  auVar6._8_4_ = iVar3 + (local_10 + 0x20 >> 6) + -1;
  return auVar6;
}

