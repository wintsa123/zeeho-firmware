// 功能：功能未能确认；可见对 family、pointSizeF 的调用。
// rea decompile_all
// name: QFont::toString
// address: 0x26ea5c
// body: available
// range: 0x26ea5c-0x26ed27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::toString() const */

void QFont::toString(void)

{
  int iVar1;
  uint uVar2;
  QFont *in_x0;
  double dVar3;
  undefined2 local_178 [4];
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [8];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined8 **ppuStack_128;
  undefined1 *local_120;
  undefined8 ***pppuStack_118;
  undefined1 **local_110;
  undefined1 *puStack_108;
  undefined1 ***local_100;
  undefined8 ***local_f8;
  undefined8 ***local_f0;
  undefined1 *puStack_e8;
  undefined8 ***local_e0;
  undefined8 ***local_d8;
  undefined8 ***local_d0;
  undefined1 *puStack_c8;
  undefined8 ***local_c0;
  undefined8 ***local_b8;
  undefined8 ***local_b0;
  undefined1 *puStack_a8;
  undefined8 ***local_a0;
  undefined8 ***local_98;
  undefined8 ***local_90;
  undefined1 *puStack_88;
  undefined8 ***local_80;
  undefined8 ***local_78;
  undefined8 ***local_70;
  undefined1 *puStack_68;
  undefined8 ***local_60;
  undefined8 ***local_58;
  undefined8 ***local_50;
  undefined1 *puStack_48;
  undefined8 ***local_40;
  undefined8 ***local_38;
  undefined8 ***local_30;
  undefined1 *puStack_28;
  undefined8 ***local_20;
  undefined8 ***local_18;
  undefined8 ***local_10;
  undefined8 ***local_8;
  
  local_178[0] = 0x2c;
  family();
  local_120 = auStack_170;
  pppuStack_118 = (undefined8 ***)local_178;
  dVar3 = (double)pointSizeF(in_x0);
  QString::number(dVar3,'g',6);
  local_110 = &local_120;
  local_100 = &local_110;
  puStack_108 = auStack_168;
  local_f8 = (undefined8 ***)local_178;
  iVar1 = pixelSize(in_x0);
  QString::number(iVar1,10);
  local_f0 = &local_100;
  local_e0 = &local_f0;
  puStack_e8 = auStack_160;
  local_d8 = (undefined8 ***)local_178;
  iVar1 = styleHint(in_x0);
  QString::number(iVar1,10);
  local_d0 = &local_e0;
  local_c0 = &local_d0;
  puStack_c8 = auStack_158;
  local_b8 = (undefined8 ***)local_178;
  iVar1 = weight(in_x0);
  QString::number(iVar1,10);
  local_b0 = &local_c0;
  local_a0 = &local_b0;
  puStack_a8 = auStack_150;
  local_98 = (undefined8 ***)local_178;
  iVar1 = style(in_x0);
  QString::number(iVar1,10);
  local_90 = &local_a0;
  local_80 = &local_90;
  puStack_88 = auStack_148;
  local_78 = (undefined8 ***)local_178;
  uVar2 = underline(in_x0);
  QString::number(uVar2 & 0xff,10);
  local_70 = &local_80;
  local_60 = &local_70;
  puStack_68 = auStack_140;
  local_58 = (undefined8 ***)local_178;
  uVar2 = strikeOut(in_x0);
  QString::number(uVar2 & 0xff,10);
  local_50 = &local_60;
  local_40 = &local_50;
  puStack_48 = auStack_138;
  local_38 = (undefined8 ***)local_178;
  uVar2 = fixedPitch(in_x0);
  QString::number(uVar2 & 0xff,10);
  local_30 = &local_40;
  local_20 = &local_30;
  puStack_28 = auStack_130;
  local_18 = (undefined8 ***)local_178;
  QString::number(0,10);
  local_10 = &local_20;
  local_8 = &ppuStack_128;
  FUN_00270530(&local_10);
  FUN_001f37ac(&ppuStack_128);
  FUN_001f37ac(auStack_130);
  FUN_001f37ac(auStack_138);
  FUN_001f37ac(auStack_140);
  FUN_001f37ac(auStack_148);
  FUN_001f37ac(auStack_150);
  FUN_001f37ac(auStack_158);
  FUN_001f37ac(auStack_160);
  FUN_001f37ac(auStack_168);
  FUN_001f37ac(auStack_170);
  styleName();
  if (*(int *)((long)local_20 + 4) != 0) {
    local_10 = (undefined8 ***)local_178;
    local_8 = &local_20;
    FUN_0026f0d0();
  }
  FUN_001f37ac(&local_20);
  return;
}

