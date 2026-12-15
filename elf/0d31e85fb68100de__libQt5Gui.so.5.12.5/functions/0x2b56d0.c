// 功能：功能未能确认；可见对 QTextTable::cellAt、QTextTableCell::rowSpan 的调用。
// rea decompile_all
// name: FUN_002b56d0
// address: 0x2b56d0
// body: available
// range: 0x2b56d0-0x2b5caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b56d0(undefined1 param_1 [16],double param_2,long param_3,double *param_4,
                 QPainter *param_5,long param_6,QTextTable *param_7,long param_8,int param_9,
                 int param_10,undefined8 *param_11,double *param_12)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  QBrush *pQVar8;
  QPen *pQVar9;
  undefined8 uVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  long local_90;
  QBrush aQStack_88 [8];
  QTextTableCell aQStack_80 [16];
  QTextFormat aQStack_70 [16];
  double local_60;
  double local_58;
  double local_50;
  double dStack_48;
  double local_40;
  double local_38;
  double local_28;
  undefined1 local_20 [8];
  undefined8 uStack_18;
  double local_10;
  double dStack_8;
  
  QTextTable::cellAt((int)param_7,param_9);
  iVar2 = QTextTableCell::rowSpan();
  iVar3 = QTextTableCell::columnSpan();
  if ((iVar2 != 1) && (iVar2 = QTextTableCell::row(aQStack_80), param_9 != iVar2)) {
    return;
  }
  if ((iVar3 != 1) && (iVar2 = QTextTableCell::column(aQStack_80), param_10 != iVar2)) {
    return;
  }
  QTextTableCell::format();
  QTextFormat::QTextFormat(aQStack_70,(QTextFormat *)local_20);
  QTextFormat::~QTextFormat((QTextFormat *)local_20);
  iVar3 = FUN_002bc21c(param_8,aQStack_70,0x4814);
  iVar4 = FUN_002bc21c(param_8,aQStack_70,0x4812);
  dVar14 = (double)(*(int *)(param_8 + 0x68) + *(int *)(param_8 + 0x3c) + *(int *)(param_8 + 0x28))
           * 0.015625;
  dVar15 = (double)(*(int *)(param_8 + 0x68) + *(int *)(param_8 + 0x40) + *(int *)(param_8 + 0x28))
           * 0.015625;
  FUN_002bc090((QTextFormat *)local_20,param_7);
  iVar5 = QTextFormat::intProperty((QTextFormat *)local_20,0x4104);
  iVar6 = QTextTable::rows(param_7);
  iVar2 = iVar6 + -1;
  if (iVar5 < iVar6 + -1) {
    iVar2 = iVar5;
  }
  QTextFormat::~QTextFormat((QTextFormat *)local_20);
  if (iVar2 <= param_9) {
    dVar14 = dVar14 + (double)*(int *)(param_8 + 0xb0) * 0.015625;
  }
  if (*(int *)(param_8 + 0x28) != 0) {
    pQVar8 = (QBrush *)QPainter::brush(param_5);
    QBrush::QBrush(aQStack_88,pQVar8);
    pQVar9 = (QPen *)QPainter::pen(param_5);
    QPen::QPen((QPen *)&local_60,pQVar9);
    dVar16 = (double)*(int *)(param_8 + 0x28) * 0.015625;
    local_20 = (undefined1  [8])(*param_4 - dVar16);
    uStack_18 = param_4[1] - dVar16;
    local_10 = dVar16 + param_4[2];
    dStack_8 = dVar16 + param_4[3];
    FUN_002bc090((QTextFormat *)&local_40,param_7);
    uVar7 = QTextFormat::intProperty((QTextFormat *)&local_40,0x4010);
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    switch(uVar7) {
    case 7:
      uVar7 = 8;
      break;
    case 8:
      uVar7 = 7;
      break;
    case 9:
      uVar7 = 10;
      break;
    case 10:
      uVar7 = 9;
    }
    FUN_002bc090((QTextFormat *)&local_40,param_7);
    QTextFormat::brushProperty((QTextFormat *)&local_40,0x4009);
    param_2 = dVar15;
    FUN_002b21cc(dVar14,dVar15,dVar16,param_3,param_5,(QTextFormat *)local_20,(QBrush *)&local_50,
                 uVar7);
    QBrush::~QBrush((QBrush *)&local_50);
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    QPainter::setBrush(param_5,aQStack_88);
    QPainter::setPen(param_5,(QPen *)&local_60);
    QPen::~QPen((QPen *)&local_60);
    QBrush::~QBrush(aQStack_88);
  }
  QTextTableCell::format();
  QTextFormat::brushProperty((QTextFormat *)local_20,0x820);
  QTextFormat::~QTextFormat((QTextFormat *)local_20);
  uVar10 = QPainter::brushOrigin(param_5);
  local_60 = (double)(int)uVar10;
  local_58 = (double)(int)((ulong)uVar10 >> 0x20);
  if (*(int *)(local_90 + 4) == 0) goto LAB_002b5bb0;
  QTextDocument::pageSize(*(QTextDocument **)(param_3 + 0x80));
  if (param_2 <= 0.0) {
LAB_002b5b4c:
    QBrush::QBrush((QBrush *)&local_50,(QBrush *)&local_90);
    local_40 = *param_4;
    local_38 = param_4[1];
    local_20 = (undefined1  [8])0x0;
    uStack_18 = 0.0;
    local_10 = 0.0;
    dStack_8 = 0.0;
    FUN_002b195c(param_5,param_4,(QBrush *)&local_50,(QTextFormat *)&local_40,
                 (QTextFormat *)local_20);
    QBrush::~QBrush((QBrush *)&local_50);
  }
  else {
    iVar2 = (int)(param_4[1] / param_2);
    iVar5 = (int)((param_4[1] + param_4[3]) / param_2);
    if (iVar2 == iVar5) goto LAB_002b5b4c;
    while (iVar2 <= iVar5) {
      auVar17 = FUN_00250a34(param_4);
      _local_20 = auVar17;
      FUN_0024c478((QTextFormat *)&local_40,(QTextFormat *)local_20);
      dVar16 = (double)iVar2;
      iVar2 = iVar2 + 1;
      dVar16 = dVar14 + param_2 * dVar16;
      dVar12 = *(double *)(param_6 + 0x20);
      dVar13 = (double)iVar2 * param_2 - dVar15;
      if (dVar16 < dVar12) {
        dVar16 = dVar12;
      }
      dVar12 = dVar12 + *(double *)(param_6 + 0x30);
      if (dVar12 <= dVar13) {
        dVar13 = dVar12;
      }
      if (dVar16 <= local_38) {
        dVar16 = local_38;
      }
      dVar16 = dVar16 - local_38;
      local_38 = local_38 + dVar16;
      local_28 = (local_28 - dVar16) + local_38;
      if (dVar13 <= local_28) {
        local_28 = dVar13;
      }
      local_28 = local_28 - local_38;
      if (local_38 < local_28 + local_38) {
        QBrush::QBrush(aQStack_88,(QBrush *)&local_90);
        local_20 = (undefined1  [8])0x0;
        uStack_18 = 0.0;
        local_50 = *param_4;
        dStack_48 = param_4[1];
        local_10 = 0.0;
        dStack_8 = 0.0;
        FUN_002b195c(param_5,(QTextFormat *)&local_40,aQStack_88,&local_50,(QTextFormat *)local_20);
        QBrush::~QBrush(aQStack_88);
      }
    }
  }
  if (1 < *(int *)(local_90 + 4)) {
    local_20 = (undefined1  [8])*param_4;
    uStack_18 = param_4[1];
    QPainter::setBrushOrigin(param_5,(QPointF *)local_20);
  }
LAB_002b5bb0:
  iVar2 = QTextTable::columns(param_7);
  piVar11 = (int *)FUN_002bc328(param_8 + 0xa8,param_10 + iVar2 * param_9);
  local_40 = 0.0;
  local_38 = (double)((ulong)local_38 & 0xffffffff00000000);
  local_50 = *param_4 + (double)iVar3 * 0.015625;
  dStack_48 = param_4[1] + (double)(iVar4 + *piVar11) * 0.015625;
  QTextTableCell::begin();
  QTextTable::rows(param_7);
  FUN_002bd10c(aQStack_88,param_8 + 0xb8);
  FUN_002b5330(param_3,&local_50,param_5,param_6,(QTextFormat *)local_20,aQStack_88,
               (QTextFormat *)&local_40);
  FUN_002a02a4(aQStack_88);
  cVar1 = QTextBlock::isValid((QTextBlock *)&local_40);
  if (cVar1 != '\0') {
    *param_11 = local_40;
    *(undefined4 *)(param_11 + 1) = local_38._0_4_;
    *param_12 = local_50;
    param_12[1] = dStack_48;
  }
  if (1 < *(int *)(local_90 + 4)) {
    QPainter::setBrushOrigin(param_5,(QPointF *)&local_60);
  }
  QBrush::~QBrush((QBrush *)&local_90);
  QTextFormat::~QTextFormat(aQStack_70);
  return;
}

