// 功能：功能未能确认；函数体调用了 FUN_003a27c8、FUN_003a2478。
// rea decompile_all
// name: FUN_003a8a8c
// address: 0x3a8a8c
// body: available
// range: 0x3a8a8c-0x3a8bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QTransform * FUN_003a8a8c(QTransform *param_1,QTransform *param_2)

{
  byte bVar1;
  QTransform QVar2;
  QTransform QVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_8;
  
  QTransform::operator=(param_1,param_2);
  QPainterPath::operator=((QPainterPath *)(param_1 + 0x58),(QPainterPath *)(param_2 + 0x58));
  QBrush::operator=((QBrush *)(param_1 + 0x60),(QBrush *)(param_2 + 0x60));
  QBrush::operator=((QBrush *)(param_1 + 0x68),(QBrush *)(param_2 + 0x68));
  QVar2 = param_2[0x70];
  QVar3 = param_1[0x70];
  param_1[0x70] = (QTransform)((byte)QVar3 & 0xfe | (byte)QVar2 & 1);
  bVar1 = (byte)QVar2 & 1 | ((byte)param_2[0x70] >> 1 & 1) << 1;
  param_1[0x70] = (QTransform)((byte)QVar3 & 0xfc | bVar1);
  bVar1 = bVar1 | ((byte)param_2[0x70] >> 2 & 1) << 2;
  param_1[0x70] = (QTransform)((byte)QVar3 & 0xf8 | bVar1);
  bVar1 = bVar1 | ((byte)param_2[0x70] >> 3 & 1) << 3;
  param_1[0x70] = (QTransform)((byte)QVar3 & 0xf0 | bVar1);
  bVar1 = bVar1 | ((byte)param_2[0x70] >> 4 & 1) << 4;
  param_1[0x70] = (QTransform)((byte)QVar3 & 0xe0 | bVar1);
  param_1[0x70] = (QTransform)((byte)QVar3 & 0xc0 | bVar1 | ((byte)param_2[0x70] >> 5 & 1) << 5);
  uVar5 = *(undefined8 *)(param_2 + 0x78);
  lVar4 = *(long *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined8 *)(param_1 + 0x80) = uVar5;
  if (lVar4 != *(long *)(param_1 + 0x90)) {
    FUN_003a27c8(&local_8,param_2 + 0x90);
    uVar5 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = local_8;
    local_8 = uVar5;
    FUN_003a2478(&local_8);
  }
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  QColor::operator=((QColor *)(param_1 + 0xc0),(QColor *)(param_2 + 0xc0));
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  QFont::operator=((QFont *)(param_1 + 0xd8),(QFont *)(param_2 + 0xd8));
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  return param_1;
}

