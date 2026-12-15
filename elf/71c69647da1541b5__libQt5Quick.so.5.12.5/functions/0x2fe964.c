// 功能：功能未能确认；可见对 QTextDocument::documentLayout、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_002fe964
// address: 0x2fe964
// body: available
// range: 0x2fe964-0x2fec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe964(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextTable *pQVar5;
  QTextTableCell *pQVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  long local_a0;
  QBrush aQStack_98 [8];
  QTextFormat aQStack_90 [32];
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  QTextDocument::documentLayout();
  pQVar5 = (QTextTable *)QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (pQVar5 != (QTextTable *)0x0) {
    QTextObject::format();
    QTextFormat::toFrameFormat();
    QTextFormat::~QTextFormat((QTextFormat *)&local_30);
    pQVar6 = (QTextTableCell *)QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
    if (pQVar6 == (QTextTableCell *)0x0) {
      local_70 = (double)(**(code **)(*(long *)pQVar5 + 0x80))(pQVar5,param_7);
    }
    else {
      local_70 = (double)QTextDocumentLayout::tableBoundingRect(pQVar5);
    }
    local_68 = param_2;
    local_60 = param_3;
    local_58 = param_4;
    FUN_002fcf34((QTextFormat *)&local_30,param_7);
    QTextFormat::brushProperty((int)(QTextFormat *)&local_30);
    QTextFormat::~QTextFormat((QTextFormat *)&local_30);
    if (*(int *)(local_a0 + 4) != 0) {
      local_30 = local_70;
      dStack_28 = local_68;
      local_20 = local_60;
      dStack_18 = local_58;
      local_10 = *(undefined4 *)(local_a0 + 8);
      local_c = *(undefined8 *)(local_a0 + 0xc);
      local_4 = *(undefined2 *)(local_a0 + 0x14);
      FUN_0030167c(param_5 + 0x78,(QTextFormat *)&local_30);
    }
    iVar2 = (int)aQStack_90;
    cVar1 = QTextFormat::hasProperty(iVar2);
    if (cVar1 != '\0') {
      dVar9 = (double)QTextFormat::doubleProperty(iVar2);
      dVar10 = -dVar9;
      if (0.0 <= dVar9) {
        dVar10 = dVar9;
      }
      if (1e-12 < dVar10) {
        QTextFormat::brushProperty(iVar2);
        iVar2 = QTextFormat::intProperty(iVar2);
        if (iVar2 != 0) {
          dVar10 = (double)QTextFrameFormat::leftMargin();
          dVar11 = (double)QTextFrameFormat::topMargin();
          dVar12 = (double)QTextFrameFormat::rightMargin();
          dVar13 = (double)QTextFrameFormat::bottomMargin();
          dVar14 = dVar11 + local_68;
          dVar12 = (local_60 - dVar12) - dVar10;
          dVar10 = local_70 + dVar10;
          dStack_18 = (local_58 - dVar13) - dVar11;
          local_30 = dVar10;
          dStack_28 = dVar14;
          local_20 = dVar12;
          FUN_002fe83c(dVar9,param_5,(QTextFormat *)&local_30,iVar2,aQStack_98);
          if (pQVar6 != (QTextTableCell *)0x0) {
            iVar3 = QTextTable::rows();
            iVar4 = QTextTable::columns();
            for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
              for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
                QTextTable::cellAt((int)pQVar6,iVar7);
                local_30 = (double)QTextDocumentLayout::tableCellBoundingRect(pQVar5,pQVar6);
                local_30 = local_30 - dVar9;
                dVar10 = dVar10 - dVar9;
                dVar12 = dVar12 + 0.0 + dVar9;
                dVar14 = dVar14 + 0.0 + dVar9;
                dStack_28 = dVar10;
                local_20 = dVar12;
                dStack_18 = dVar14;
                FUN_002fe83c(dVar9,param_5,(QTextFormat *)&local_30,iVar2,aQStack_98);
              }
            }
          }
        }
        QBrush::~QBrush(aQStack_98);
      }
    }
    QBrush::~QBrush((QBrush *)&local_a0);
    QTextFormat::~QTextFormat(aQStack_90);
  }
  return;
}

