// 功能：由 QTextEdit::qt_metacall（0x418fe408）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418fe00e
// 地址：0x418fe00e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fe00e(QTextEdit *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  QVariant *this;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  QVariant aQStack_38 [16];
  QVariant aQStack_28 [16];

  this = aQStack_38;
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar4 = (undefined4 *)*param_4;
      puVar5 = (undefined4 *)param_4[1];
      if (((code *)*puVar5 == QTextEdit::textChanged) && (puVar5[1] == 0)) {
        *puVar4 = 0;
      }
      if (((code *)*puVar5 == QTextEdit::undoAvailable) && (puVar5[1] == 0)) {
        *puVar4 = 1;
      }
      if (((code *)*puVar5 == QTextEdit::redoAvailable) && (puVar5[1] == 0)) {
        *puVar4 = 2;
      }
      if (((code *)*puVar5 == QTextEdit::currentCharFormatChanged) && (puVar5[1] == 0)) {
        *puVar4 = 3;
      }
      if (((code *)*puVar5 == QTextEdit::copyAvailable) && (puVar5[1] == 0)) {
        *puVar4 = 4;
      }
      if (((code *)*puVar5 == QTextEdit::selectionChanged) && (puVar5[1] == 0)) {
        *puVar4 = 5;
      }
      if ((code *)*puVar5 != QTextEdit::cursorPositionChanged) {
        return;
      }
      if (puVar5[1] == 0) {
        *puVar4 = 6;
        return;
      }
      return;
    }
    if (param_2 != 0xb) {
      return;
    }
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 0xe) {
      uVar2 = FUN_418fe798();
      *param_4 = uVar2;
      return;
    }
    *param_4 = 0xffffffff;
    return;
  }
  bVar1 = SUB41(param_1,0);
  switch(param_3) {
  // 分派至 textChanged。
  case 0:
    QTextEdit::textChanged(param_1);
    break;
  // 分派至 undoAvailable。
  case 1:
    QTextEdit::undoAvailable(bVar1);
    break;
  // 分派至 redoAvailable。
  case 2:
    QTextEdit::redoAvailable(bVar1);
    break;
  // 从参数表取值并调用 currentCharFormatChanged。
  case 3:
    QTextEdit::currentCharFormatChanged(param_1,(QTextCharFormat *)param_4[1]);
    break;
  // 分派至 copyAvailable。
  case 4:
    QTextEdit::copyAvailable(bVar1);
    break;
  // 分派至 selectionChanged。
  case 5:
    QTextEdit::selectionChanged(param_1);
    break;
  // 分派至 cursorPositionChanged。
  case 6:
    QTextEdit::cursorPositionChanged(param_1);
    break;
  // 从参数表取值并调用 setFontPointSize。
  case 7:
    QTextEdit::setFontPointSize(param_1,*(float *)param_4[1]);
    break;
  // 从参数表取值并调用 setFontFamily。
  case 8:
    QTextEdit::setFontFamily(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 setFontWeight。
  case 9:
    QTextEdit::setFontWeight(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 setFontUnderline。
  case 10:
    QTextEdit::setFontUnderline(param_1,*(bool *)param_4[1]);
    break;
  // 从参数表取值并调用 setFontItalic。
  case 0xb:
    QTextEdit::setFontItalic(param_1,*(bool *)param_4[1]);
    break;
  // 从参数表取值并调用 setTextColor。
  case 0xc:
    QTextEdit::setTextColor(param_1,(QColor *)param_4[1]);
    break;
  // 从参数表取值并调用 setTextBackgroundColor。
  case 0xd:
    QTextEdit::setTextBackgroundColor(param_1,(QColor *)param_4[1]);
    break;
  // 从参数表取值并调用 setCurrentFont。
  case 0xe:
    QTextEdit::setCurrentFont(param_1,(QFont *)param_4[1]);
    break;
  // 从参数表取值并调用 setAlignment。
  case 0xf:
    QTextEdit::setAlignment(param_1,*(undefined4 *)param_4[1]);
    break;
  // 从参数表取值并调用 setPlainText。
  case 0x10:
    QTextEdit::setPlainText(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 setHtml。
  case 0x11:
    QTextEdit::setHtml(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 setText。
  case 0x12:
    QTextEdit::setText(param_1,(QString *)param_4[1]);
    break;
  // 分派至 undo。
  case 0x13:
    QTextEdit::undo();
    break;
  // 分派至 redo。
  case 0x14:
    QTextEdit::redo();
    break;
  // 清除，转交 clear。
  case 0x15:
    QTextEdit::clear();
    break;
  // 分派至 selectAll。
  case 0x16:
    QTextEdit::selectAll();
    break;
  // 分派至 insertPlainText。
  case 0x17:
    QTextEdit::insertPlainText((QString *)param_1);
    break;
  // 分派至 insertHtml。
  case 0x18:
    QTextEdit::insertHtml((QString *)param_1);
    break;
  // 分派至 append。
  case 0x19:
    QTextEdit::append((QString *)param_1);
    break;
  // 分派至 scrollToAnchor。
  case 0x1a:
    QTextEdit::scrollToAnchor((QString *)param_1);
    break;
  // 转入共享处理分支 LAB_418fe190。
  case 0x1b:
    iVar3 = *(int *)param_4[1];
    goto LAB_418fe190;
  // 分派至 zoomIn。
  case 0x1c:
    iVar3 = 1;
LAB_418fe190:
    QTextEdit::zoomIn(param_1,iVar3);
    break;
  // 转入共享处理分支 LAB_418fe1a0。
  case 0x1d:
    goto LAB_418fe1a0;
  // 分派至 zoomOut。
  case 0x1e:
LAB_418fe1a0:
    QTextEdit::zoomOut((int)param_1);
    break;
  // 调用 FUN_418fc798 处理参数表中的数据。
  case 0x1f:
    FUN_418fc798(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_418fd40a 处理参数表中的数据。
  case 0x20:
    FUN_418fd40a(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_418fcfc4。
  case 0x21:
    FUN_418fcfc4(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_418fd0b8 处理参数表中的数据。
  case 0x22:
    FUN_418fd0b8(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_418fcd50。
  case 0x23:
    FUN_418fcd50(*(undefined4 *)(param_1 + 4));
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x24:
    this = aQStack_28;
    (**(code **)(*(int *)param_1 + 0xd8))(this,param_1,*(undefined4 *)param_4[1],param_4[2]);
    if ((QVariant *)*param_4 != (QVariant *)0x0) {
      QVariant::operator=((QVariant *)*param_4,this);
    }
    goto LAB_418fe1fa;
  // 从参数表取出多项参数传给 inputMethodQuery。
  case 0x25:
    uVar2 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    QTextEdit::inputMethodQuery(aQStack_38,param_1,uVar2,aQStack_28);
    QVariant::~QVariant(aQStack_28);
    if ((QVariant *)*param_4 != (QVariant *)0x0) {
      QVariant::operator=((QVariant *)*param_4,aQStack_38);
    }
LAB_418fe1fa:
    QVariant::~QVariant(this);
  }
  return;
}
