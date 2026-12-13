// 功能：构造 QFontEngineQPF2 对象。
// rea decompile_all
// name: QFontEngineQPF2::QFontEngineQPF2
// address: 0x2d2e5c
// body: available
// range: 0x2d2e5c-0x2d322f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::QFontEngineQPF2(QFontDef const&, QByteArray const&) */

void __thiscall
QFontEngineQPF2::QFontEngineQPF2(QFontEngineQPF2 *this,QFontDef *param_1,QByteArray *param_2)

{
  Data *pDVar1;
  uint uVar2;
  QFontDef QVar3;
  QFontEngineQPF2 QVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  Data *pDVar15;
  QChar *pQVar16;
  long lVar17;
  Data *pDVar18;
  undefined8 uVar19;
  ulong local_28;
  undefined8 local_20;
  undefined8 *local_18;
  Data *local_10 [2];
  
  QFontEngine::QFontEngine((QFontEngine *)this,6);
  *(undefined ***)this = &PTR__QFontEngineQPF2_004897d8;
  lVar14 = *(long *)param_2;
  lVar17 = *(long *)(lVar14 + 0x10);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(lVar14 + 4);
  *(long *)(this + 0xb0) = lVar14 + lVar17;
  *(undefined8 **)(this + 0xe0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xe8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xf8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x100) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 **)(this + 0x110) = &QArrayData::shared_null;
  QString::operator=((QString *)(this + 0x10),(QString *)param_1);
  QString::operator=((QString *)(this + 0x18),(QString *)(param_1 + 8));
  if (*(long *)(this + 0x20) != *(long *)(param_1 + 0x10)) {
    FUN_00200494(local_10,param_1 + 0x10);
    pDVar15 = *(Data **)(this + 0x20);
    *(Data **)(this + 0x20) = local_10[0];
    local_10[0] = pDVar15;
    cVar8 = FUN_001f3758();
    pDVar15 = local_10[0];
    if (cVar8 == '\0') {
      pDVar1 = local_10[0] + (long)*(int *)(local_10[0] + 8) * 8 + 0x10;
      pDVar18 = local_10[0] + (long)*(int *)(local_10[0] + 0xc) * 8 + 0x10;
      while (pDVar1 != pDVar18) {
        pDVar18 = pDVar18 + -8;
        FUN_001f37ac(pDVar18);
      }
      QListData::dispose(pDVar15);
    }
  }
  uVar5 = *(undefined2 *)(param_1 + 0x28);
  QVar3 = param_1[0x2b];
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x18);
  uVar19 = *(undefined8 *)(param_1 + 0x20);
  *(undefined2 *)(this + 0x38) = uVar5;
  this[0x3a] = *(QFontEngineQPF2 *)(param_1 + 0x2a);
  this[0x3b] = (QFontEngineQPF2)((byte)this[0x3b] & 0x80 | (byte)QVar3 & 0x7f);
  this[0x3b] = (QFontEngineQPF2)((byte)QVar3 & 0x7f | (byte)param_1[0x2b] & 0x80);
  this[0x3c] = (QFontEngineQPF2)((byte)this[0x3c] & 0xfc | (byte)param_1[0x2c] & 3);
  *(ushort *)(this + 0x3c) =
       *(ushort *)(this + 0x3c) & 0xc000 |
       *(ushort *)(this + 0x3c) & 3 | (*(ushort *)(param_1 + 0x2c) >> 2 & 0xfff) << 2;
  this[0x3d] = (QFontEngineQPF2)((byte)this[0x3d] & 0x3f | (byte)param_1[0x2d] & 0xc0);
  QVar4 = this[0x3e];
  QVar3 = param_1[0x2e];
  this[0x3e] = (QFontEngineQPF2)((byte)QVar4 & 0xfe | (byte)QVar3 & 1);
  this[0x3e] = (QFontEngineQPF2)
               ((byte)QVar4 & 0xfc | (byte)QVar3 & 1 | ((byte)param_1[0x2e] >> 1 & 1) << 1);
  uVar6 = *(ushort *)(param_1 + 0x2e);
  *(undefined8 *)(this + 0x30) = uVar19;
  *(ushort *)(this + 0x3e) =
       *(ushort *)(this + 0x3e) & 3 |
       (ushort)(((uint)((long)((ulong)uVar6 << 0x30) >> 0x32) & 0x3fff) << 2);
  *(undefined4 *)(this + 0x70) = 100;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  this[0xf0] = (QFontEngineQPF2)0x1;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  this[0x118] = (QFontEngineQPF2)0x0;
  cVar8 = verifyHeader(*(uchar **)(this + 0xb0),*(int *)(this + 0xb8));
  if (cVar8 != '\0') {
    lVar14 = *(long *)(this + 0xb0);
    iVar12 = *(int *)(this + 0xb8);
    this[0xf0] = (QFontEngineQPF2)(*(int *)(lVar14 + 4) == -1);
    for (local_28 = lVar14 + ((ulong)CONCAT21(*(undefined2 *)(lVar14 + 10),
                                              (char)((ushort)*(undefined2 *)(lVar14 + 10) >> 8)) &
                             0xffff) + 0xc; local_28 <= (ulong)(lVar14 + (long)iVar12 + -8);
        local_28 = local_28 + uVar10) {
      sVar9 = FUN_002d34c0(&local_28);
      local_28 = local_28 + 2;
      uVar10 = FUN_002d34d8(&local_28);
      iVar7 = (int)local_28;
      if (sVar9 == 0) {
        *(int *)(this + 200) = iVar7 - (int)*(undefined8 *)(this + 0xb0);
        *(uint *)(this + 0xcc) = uVar10;
      }
      else if (sVar9 == 1) {
        *(int *)(this + 0xd0) = iVar7 - (int)*(undefined8 *)(this + 0xb0);
        *(uint *)(this + 0xd4) = uVar10 >> 2;
      }
      else if (sVar9 == 2) {
        *(int *)(this + 0xd8) = iVar7 - (int)*(undefined8 *)(this + 0xb0);
        *(uint *)(this + 0xdc) = uVar10;
      }
    }
    extractHeaderField((QFontEngineQPF2 *)local_10,*(undefined8 *)(this + 0xb0),1);
    ::QVariant::toString();
    if (local_18 == &QArrayData::shared_null) {
      pQVar16 = (QChar *)0x0;
    }
    else {
      pQVar16 = (QChar *)((long)local_18 + local_18[2]);
    }
    QString::toLocal8Bit_helper(pQVar16,*(int *)((long)local_18 + 4));
    uVar19 = *(undefined8 *)(this + 0xf8);
    *(undefined8 *)(this + 0xf8) = local_20;
    local_20 = uVar19;
    FUN_002016dc(&local_20);
    FUN_001f37ac(&local_18);
    ::QVariant::~QVariant((QVariant *)local_10);
    extractHeaderField((QFontEngineQPF2 *)local_10,*(undefined8 *)(this + 0xb0),2);
    uVar11 = ::QVariant::toInt((bool *)local_10);
    *(undefined4 *)(this + 0x108) = uVar11;
    ::QVariant::~QVariant((QVariant *)local_10);
    if (*(uint *)(this + 200) != 0) {
      lVar14 = QFontEngine::getCMap
                         ((uchar *)(*(long *)(this + 0xb0) + (ulong)*(uint *)(this + 200)),
                          *(uint *)(this + 0xcc),(bool *)(this + 0x76),(int *)(this + 0xcc));
      *(long *)(this + 0xc0) = lVar14;
      if (lVar14 == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = (int)lVar14 - (int)*(undefined8 *)(this + 0xb0);
      }
      *(int *)(this + 200) = iVar12;
    }
    uVar10 = *(uint *)(this + 0xd0);
    if (uVar10 != 0) {
      lVar17 = *(long *)(this + 0xb0);
      uVar2 = *(uint *)(this + 0xd4);
      for (lVar14 = 0; (uint)lVar14 < uVar2; lVar14 = lVar14 + 1) {
        uVar13 = FUN_00244a5c(*(undefined4 *)(lVar17 + (ulong)uVar10 + lVar14 * 4));
        if ((uVar13 != 0xffffffff) && (*(uint *)(this + 0xdc) <= uVar13)) {
          *(undefined8 *)(this + 0xd0) = 0;
          return;
        }
      }
    }
  }
  return;
}

