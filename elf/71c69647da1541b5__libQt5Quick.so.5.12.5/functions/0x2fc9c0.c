// 功能：QQuickTextNode：添加 TextDocument。
// rea decompile_all
// name: QQuickTextNode::addTextDocument
// address: 0x2fc9c0
// body: available
// range: 0x2fc9c0-0x2fcd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextNode::addTextDocument(QPointF const&, QTextDocument*, QColor const&,
   QQuickText::TextStyle, QColor const&, QColor const&, QColor const&, QColor const&, int, int) */

void QQuickTextNode::addTextDocument
               (undefined1 param_1_00 [16],undefined8 param_2_00,long param_3_00,undefined8 param_4,
               undefined8 param_1,undefined8 *param_2,undefined8 param_3,QColor *param_8,
               undefined4 param_9,undefined8 param_10,QColor *param_11,QColor *param_12,
               QColor *param_13,undefined4 param_14,undefined4 param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined8 *local_b98;
  QTextFormat aQStack_b90 [16];
  undefined1 auStack_b80 [16];
  undefined8 *local_b70;
  undefined8 local_b68;
  undefined8 *local_b60 [2];
  undefined8 *local_b50;
  undefined8 local_b48;
  long local_b40;
  undefined8 local_b38;
  QColor aQStack_b30 [16];
  QColor aQStack_b20 [32];
  QColor aQStack_b00 [16];
  QColor aQStack_af0 [16];
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined1 local_ad0 [16];
  
  FUN_002fcf74(aQStack_b30);
  QColor::operator=(aQStack_b20,param_8);
  QColor::operator=(aQStack_b00,param_13);
  QColor::operator=(aQStack_b30,param_12);
  QColor::operator=(aQStack_af0,param_11);
  local_ae0 = *param_2;
  uStack_ad8 = param_2[1];
  local_b98 = &QListData::shared_null;
  uVar5 = QTextDocument::rootFrame();
  cVar1 = FUN_00229bf8(local_b98);
  if (cVar1 == '\0') {
    puVar6 = (undefined8 *)QListData::append();
  }
  else {
    puVar6 = (undefined8 *)FUN_002fd228(&local_b98,0x7fffffff,1);
  }
  *puVar6 = uVar5;
LAB_002fca98:
  do {
    if (*(int *)((long)local_b98 + 0xc) == *(int *)(local_b98 + 1)) {
      FUN_002ff974(aQStack_b30,param_1,param_9,param_10);
      FUN_002fd110(&local_b98);
      FUN_002fd530(aQStack_b30);
      return;
    }
    FUN_002fd2e0((QTextFormat *)&local_b50,&local_b98);
    uVar5 = *local_b50;
    FUN_002fd2e0((QTextCursor *)local_b60,&local_b98);
    cVar1 = FUN_00229bf8(local_b98);
    if (cVar1 != '\0') {
      lVar7 = FUN_00229d14(&local_b98);
      lVar7 = (long)local_b60[0] - lVar7;
      FUN_002fd2e0((QTextFormat *)&local_b50,&local_b98);
      local_b60[0] = local_b50 + (int)(lVar7 >> 3);
    }
    QListData::erase(&local_b98);
    QTextFrame::childFrames();
    FUN_002fd40c(&local_b98,(QTextFormat *)&local_b50);
    FUN_002fd110((QTextFormat *)&local_b50);
    FUN_002fe964(aQStack_b30,param_3,uVar5);
    iVar2 = QTextFrame::firstPosition();
    iVar3 = QTextFrame::lastPosition();
    if (iVar3 < iVar2) {
      FUN_002fcf34((QTextFormat *)&local_b50,uVar5);
      iVar2 = QTextFormat::intProperty((int)(QTextFormat *)&local_b50);
      QTextFormat::~QTextFormat((QTextFormat *)&local_b50);
      if (iVar2 != 0) {
        iVar2 = QTextFrame::firstPosition();
        plVar8 = (long *)QTextDocument::documentLayout();
        QAbstractTextDocumentLayout::format((int)plVar8);
        local_b50 = (undefined8 *)(**(code **)(*plVar8 + 0x80))(plVar8,uVar5);
        local_b48 = param_2_00;
        local_b40 = param_3_00;
        local_b38 = param_4;
        QTextFrame::firstCursorPosition();
        QTextCursor::block();
        QTextCursor::~QTextCursor((QTextCursor *)local_b60);
        iVar3 = QTextBlock::layout();
        QTextBlock::position();
        auVar9 = QTextLayout::lineForTextPosition(iVar3);
        if (local_ad0._8_8_ != 0) {
          FUN_002ff304(aQStack_b30);
        }
        local_b70 = local_b50;
        local_b68 = local_b48;
        local_ad0 = auVar9;
        FUN_002fcf34((QTextCursor *)local_b60,uVar5);
        uVar4 = QTextFormat::intProperty((int)(QTextCursor *)local_b60);
        FUN_002fe3a0(aQStack_b30,auStack_b80,&local_b70,aQStack_b90,0,param_3,iVar2 + -1,uVar4);
        QTextFormat::~QTextFormat((QTextFormat *)local_b60);
        QTextFormat::~QTextFormat(aQStack_b90);
        goto LAB_002fca98;
      }
    }
    QTextFrame::begin();
    while ((local_b40 != 0 || ((int)local_b38 != local_b48._4_4_))) {
      QTextFrame::iterator::currentBlock();
      FUN_003001b8(aQStack_b30,param_3,(QTextCursor *)local_b60,param_2,param_8,param_11,param_14,
                   param_15);
      QTextFrame::iterator::operator++((iterator *)&local_b50);
    }
  } while( true );
}

