// 功能：功能未能确认；可见对 QString::toUtf8_helper、convertToPostscriptFontFamilyName 的调用。
// rea decompile_all
// name: QFontEngine::properties
// address: 0x274ee8
// body: available
// range: 0x274ee8-0x2750af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::properties() const */

void QFontEngine::properties(void)

{
  int iVar1;
  undefined4 uVar2;
  long *in_x0;
  undefined8 uVar3;
  long lVar4;
  QByteArray *extraout_x1;
  code *pcVar5;
  undefined8 *in_x8;
  undefined1 local_6a;
  undefined1 local_69;
  QFontEngine aQStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined8 local_48;
  undefined1 *local_40;
  undefined1 *puStack_38;
  undefined1 **local_30;
  undefined1 *puStack_28;
  undefined1 ***local_20;
  undefined1 *local_18;
  undefined8 ***local_10;
  undefined1 *puStack_8;
  
  *in_x8 = &QArrayData::shared_null;
  in_x8[1] = &QArrayData::shared_null;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[8] = 0;
  *(undefined4 *)(in_x8 + 9) = 0;
  QString::toUtf8_helper((QString *)(in_x0 + 2));
  convertToPostscriptFontFamilyName(aQStack_68,extraout_x1);
  local_6a = 0x2d;
  puStack_38 = &local_6a;
  local_40 = auStack_60;
  QByteArray::number(*(byte *)((long)in_x0 + 0x3c) & 3,10);
  local_30 = &local_40;
  local_20 = &local_30;
  local_18 = &local_69;
  local_69 = 0x2d;
  puStack_28 = auStack_58;
  QByteArray::number(*(byte *)((long)in_x0 + 0x3b) & 0x7f,10);
  local_10 = &local_20;
  puStack_8 = auStack_50;
  FUN_00276c88(&local_48,&local_10);
  uVar3 = *in_x8;
  *in_x8 = local_48;
  local_48 = uVar3;
  FUN_002016dc(&local_48);
  FUN_002016dc(auStack_50);
  FUN_002016dc(auStack_58);
  FUN_002016dc(auStack_60);
  FUN_002016dc(aQStack_68);
  uVar2 = (**(code **)(*in_x0 + 0xe8))();
  *(undefined4 *)((long)in_x8 + 0x34) = uVar2;
  uVar2 = (**(code **)(*in_x0 + 0xf8))();
  *(undefined4 *)(in_x8 + 7) = uVar2;
  uVar2 = (**(code **)(*in_x0 + 0x100))();
  *(undefined4 *)((long)in_x8 + 0x3c) = uVar2;
  iVar1 = *(int *)((long)in_x8 + 0x34);
  *(int *)(in_x8 + 6) = iVar1;
  uVar3 = (**(code **)(*in_x0 + 0x128))();
  in_x8[2] = 0;
  lVar4 = *in_x0;
  *(undefined4 *)(in_x8 + 8) = 0;
  *(int *)((long)in_x8 + 0x44) = *(int *)((long)in_x8 + 0x34);
  in_x8[3] = -((double)iVar1 * 0.015625);
  in_x8[4] = uVar3;
  pcVar5 = *(code **)(lVar4 + 0x118);
  in_x8[5] = (double)(*(int *)((long)in_x8 + 0x34) + *(int *)(in_x8 + 7)) * 0.015625;
  uVar2 = (*pcVar5)();
  *(undefined4 *)(in_x8 + 9) = uVar2;
  return;
}

