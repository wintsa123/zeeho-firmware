// 功能：功能未能确认；可见对 QChar::category、QFontPrivate::smallCapsFontPrivate 的调用。
// rea decompile_all
// name: QFontMetricsF::horizontalAdvance
// address: 0x27d6f4
// body: available
// range: 0x27d6f4-0x27d7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetricsF::horizontalAdvance(QChar) const */

undefined1  [16] __thiscall QFontMetricsF::horizontalAdvance(QFontMetricsF *this,ushort param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  QFontPrivate *this_00;
  double dVar4;
  undefined1 auVar5 [16];
  ushort local_48 [8];
  int local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 *local_28;
  int *local_20;
  undefined4 local_8;
  
  local_48[0] = param_2;
  iVar2 = QChar::category((uint)param_2);
  if (iVar2 == 0) {
    dVar4 = 0.0;
  }
  else {
    iVar2 = FUN_0027e34c((QChar *)local_48);
    this_00 = *(QFontPrivate **)this;
    if ((((byte)this_00[0x48] & 0x70) == 0x30) &&
       (cVar1 = FUN_0027e354((QChar *)local_48), cVar1 != '\0')) {
      this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate(this_00);
    }
    plVar3 = (long *)QFontPrivate::engineForScript(this_00,iVar2);
    QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_48);
    uStack_34 = (**(code **)(*plVar3 + 0x50))(plVar3,local_48[0]);
    local_38 = 0;
    local_8 = 1;
    local_28 = &uStack_34;
    local_20 = &local_38;
    (**(code **)(*plVar3 + 0x60))(plVar3,auStack_30,0);
    dVar4 = (double)local_38 * 0.015625;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar4;
  return auVar5;
}

