// 功能：功能未能确认；可见对 QFontEngine::QFontEngine、qgetenv 的调用。
// rea decompile_all
// name: FUN_0011d3c4
// address: 0x11d3c4
// body: available
// range: 0x11d3c4-0x11d5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d3c4(QFontEngine *param_1,QString *param_2)

{
  QString QVar1;
  undefined2 uVar2;
  ushort uVar3;
  QFontEngine QVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long local_8;
  
  QFontEngine::QFontEngine(param_1,4);
  *(undefined ***)param_1 = &PTR_FUN_001b9808;
  *(undefined8 **)(param_1 + 0xf8) = &QListData::shared_null;
  FUN_0011d27c(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x950) = 0;
  *(undefined8 *)(param_1 + 0x960) = 0;
  *(undefined4 *)(param_1 + 0x9a4) = 0;
  *(undefined8 **)(param_1 + 0x940) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x948) = &QArrayData::shared_null;
  QString::operator=((QString *)(param_1 + 0x10),param_2);
  QString::operator=((QString *)(param_1 + 0x18),param_2 + 8);
  if (*(long *)(param_1 + 0x20) != *(long *)(param_2 + 0x10)) {
    FUN_00120d44(&local_8,param_2 + 0x10);
    lVar6 = *(long *)(param_1 + 0x20);
    *(long *)(param_1 + 0x20) = local_8;
    local_8 = lVar6;
    FUN_0011afec(&local_8);
  }
  uVar2 = *(undefined2 *)(param_2 + 0x28);
  QVar1 = param_2[0x2b];
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x18);
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  *(undefined2 *)(param_1 + 0x38) = uVar2;
  param_1[0x3a] = *(QFontEngine *)(param_2 + 0x2a);
  param_1[0x3b] = (QFontEngine)((byte)param_1[0x3b] & 0x80 | (byte)QVar1 & 0x7f);
  param_1[0x3b] = (QFontEngine)((byte)QVar1 & 0x7f | (byte)param_2[0x2b] & 0x80);
  param_1[0x3c] = (QFontEngine)((byte)param_1[0x3c] & 0xfc | (byte)param_2[0x2c] & 3);
  *(ushort *)(param_1 + 0x3c) =
       *(ushort *)(param_1 + 0x3c) & 0xc000 |
       *(ushort *)(param_1 + 0x3c) & 3 | (*(ushort *)(param_2 + 0x2c) >> 2 & 0xfff) << 2;
  param_1[0x3d] = (QFontEngine)((byte)param_1[0x3d] & 0x3f | (byte)param_2[0x2d] & 0xc0);
  QVar4 = param_1[0x3e];
  QVar1 = param_2[0x2e];
  param_1[0x3e] = (QFontEngine)((byte)QVar4 & 0xfe | (byte)QVar1 & 1);
  param_1[0x3e] =
       (QFontEngine)((byte)QVar4 & 0xfc | (byte)QVar1 & 1 | ((byte)param_2[0x2e] >> 1 & 1) << 1);
  uVar3 = *(ushort *)(param_2 + 0x2e);
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  *(ushort *)(param_1 + 0x3e) =
       *(ushort *)(param_1 + 0x3e) & 3 |
       (ushort)(((uint)((long)((ulong)uVar3 << 0x30) >> 0x32) & 0x3fff) << 2);
  *(undefined8 *)(param_1 + 0xd8) = 0x10000;
  *(undefined8 *)(param_1 + 0xf0) = 0x10000;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  QVar4 = (QFontEngine)0x1;
  *(undefined4 *)(param_1 + 0x70) = 0x19000;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  param_1[0xc0] = (QFontEngine)0x1;
  *(undefined4 *)(param_1 + 0xb8) = 0x200;
  param_1[0xc1] = (QFontEngine)0x0;
  param_1[0xc2] = (QFontEngine)0x0;
  param_1[0xc3] = (QFontEngine)0x0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 1;
  param_1[0xcc] = (QFontEngine)0x0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  param_1[0x9a0] = (QFontEngine)0x0;
  qgetenv("QT_NO_FT_CACHE");
  if (*(int *)(local_8 + 4) != 0) {
    iVar5 = QByteArray::toInt((bool *)&local_8,0);
    QVar4 = (QFontEngine)(iVar5 == 0);
  }
  param_1[0xcd] = QVar4;
  *(undefined4 *)(param_1 + 0x84) = 4;
  param_1[0xce] = (QFontEngine)0x0;
  param_1[0xcf] = (QFontEngine)0x0;
  FUN_0011ae74(&local_8);
  return;
}

