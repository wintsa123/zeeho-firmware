// 功能：读取 QTextEngine 的字体。
// 名称：font
// 地址：0x41b199e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::font(QScriptItem const&) const */

QScriptItem * QTextEngine::font(QScriptItem *param_1)

{
  int iVar1;
  QAbstractTextDocumentLayout *this;
  QPaintDevice *pQVar2;
  QFontPrivate *pQVar3;
  int in_r1;
  int in_r2;
  undefined4 uVar4;
  undefined4 uVar5;
  QScriptItem aQStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;

  QFont::QFont((QFont *)param_1,(QFont *)(in_r1 + 0x1c));
  iVar1 = FUN_41b1d980();
  if (iVar1 == 0) goto LAB_41b19a82;
  format(aQStack_30);
  QTextCharFormat::font();
  uVar4 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = local_28;
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = local_24;
  local_28 = uVar4;
  local_24 = uVar5;
  QFont::~QFont((QFont *)&local_28);
  if ((*(int *)(in_r1 + 0x28) == 0) ||
     (this = *(QAbstractTextDocumentLayout **)(*(int *)(in_r1 + 0x28) + 0x94),
     this == (QAbstractTextDocumentLayout *)0x0)) {
    QFont::resolve((QFont *)&local_28);
LAB_41b19ac4:
    uVar4 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_28;
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = local_24;
    local_28 = uVar4;
    local_24 = uVar5;
    QFont::~QFont((QFont *)&local_28);
  }
  else {
    pQVar2 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this);
    if (pQVar2 != (QPaintDevice *)0x0) {
      QFont::QFont((QFont *)&local_28,(QFont *)param_1,pQVar2);
      goto LAB_41b19ac4;
    }
  }
  iVar1 = QTextFormat::intProperty((QTextFormat *)aQStack_30,0x2021);
  if (iVar1 - 1U < 2) {
    iVar1 = QFont::pointSize((QFont *)param_1);
    if (iVar1 == -1) {
      iVar1 = QFont::pixelSize((QFont *)param_1);
      QFont::setPixelSize((QFont *)param_1,(iVar1 << 1) / 3);
    }
    else {
      iVar1 = QFont::pointSize((QFont *)param_1);
      QFont::setPointSize((QFont *)param_1,(iVar1 << 1) / 3);
    }
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
LAB_41b19a82:
  if ((*(byte *)(in_r2 + 5) & 0xe0) == 0x60) {
    pQVar3 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
    QFont::QFont((QFont *)&local_28,pQVar3);
    uVar4 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_28;
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = local_24;
    local_28 = uVar4;
    local_24 = uVar5;
    QFont::~QFont((QFont *)&local_28);
  }
  return param_1;
}
