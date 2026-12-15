// 功能：功能未能确认；可见对 QIODevice::write、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_002d2934
// address: 0x2d2934
// body: available
// range: 0x2d2934-0x2d2c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d2934(undefined8 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 *local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined4 local_8;
  
  local_28 = 0x132465051;
  local_20 = 2;
  QIODevice::write((char *)*param_1,(longlong)&local_28);
  QString::toUtf8_helper((QString *)(param_1[1] + 0x10));
  FUN_002d2834(param_1,0,auStack_18);
  FUN_002016dc(auStack_18);
  (**(code **)(*(long *)param_1[1] + 0x28))(auStack_18);
  FUN_002d2834(param_1,1,auStack_18);
  FUN_002d2874(param_1,2,local_8);
  QFontEngine::getSfntTable((uint)param_1[1]);
  if (3 < *(int *)((long)local_30 + 4)) {
    uVar2 = FUN_00244a5c(*(undefined4 *)((long)local_30 + local_30[2]));
    FUN_002d2874(param_1,3,uVar2);
  }
  FUN_002016dc(&local_30);
  uVar2 = (**(code **)(*(long *)param_1[1] + 0xe8))();
  FUN_002d28f8(param_1,5,uVar2);
  uVar2 = (**(code **)(*(long *)param_1[1] + 0xf8))();
  FUN_002d28f8(param_1,6,uVar2);
  uVar2 = (**(code **)(*(long *)param_1[1] + 0x100))();
  FUN_002d28f8(param_1,7,uVar2);
  uVar2 = (**(code **)(*(long *)param_1[1] + 0x108))();
  FUN_002d28f8(param_1,8,uVar2);
  uVar2 = (**(code **)(*(long *)param_1[1] + 0x110))();
  FUN_002d28f8(param_1,9,uVar2);
  dVar5 = (double)(**(code **)(*(long *)param_1[1] + 0x128))();
  FUN_002d28f8(param_1,10,(int)(dVar5 * 64.0));
  uVar2 = (**(code **)(*(long *)param_1[1] + 0x118))();
  FUN_002d28f8(param_1,0xb,uVar2);
  dVar5 = (double)(**(code **)(*(long *)param_1[1] + 0x130))();
  FUN_002d28f8(param_1,0xc,(int)(dVar5 * 64.0));
  dVar5 = (double)(**(code **)(*(long *)param_1[1] + 0x138))();
  FUN_002d28f8(param_1,0xd,(int)(dVar5 * 64.0));
  uVar2 = (**(code **)(*(long *)param_1[1] + 0x120))();
  FUN_002d28f8(param_1,0xe,uVar2);
  FUN_002d28b0(param_1,0x10,(int)*(double *)(param_1[1] + 0x30));
  FUN_002d28b0(param_1,0x11,*(byte *)(param_1[1] + 0x3b) & 0x7f);
  FUN_002d28b0(param_1,0x12,*(byte *)(param_1[1] + 0x3c) & 3);
  FUN_002d28b0(param_1,0xf,8);
  local_30 = &QArrayData::shared_null;
  FUN_002d2834(param_1,0x13,&local_30);
  FUN_002016dc(&local_30);
  while (uVar3 = (**(code **)(*(long *)*param_1 + 0x78))(), (uVar3 & 3) != 0) {
    QIODevice::putChar((char)*param_1);
  }
  uVar4 = (**(code **)(*(long *)*param_1 + 0x78))();
  uVar1 = (int)uVar4 - 0xc;
  local_20 = CONCAT22((ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8),
                      (undefined2)local_20);
  (**(code **)(*(long *)*param_1 + 0x88))((long *)*param_1,0);
  QIODevice::write((char *)*param_1,(longlong)&local_28);
  (**(code **)(*(long *)*param_1 + 0x88))((long *)*param_1,uVar4);
  FUN_002016dc(auStack_10);
  FUN_002016dc(auStack_18);
  return;
}

