// 功能：QTextEdit：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418fd1c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::resizeEvent(QResizeEvent*) */

void __thiscall QTextEdit::resizeEvent(QTextEdit *this,QResizeEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  QVariant aQStack_28 [20];

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x1a4) == 0) {
    QWidgetTextControl::document(*(QWidgetTextControl **)(iVar2 + 0x18c));
    QTextDocument::documentLayout();
    QObject::property((char *)aQStack_28);
    uVar3 = QTextDocument::pageSize();
    if ((((((uint)uVar3 | (uint)((ulonglong)uVar3 >> 0x20)) & 0x7fffffff) != 0) &&
        (iVar1 = ::QVariant::type(), iVar1 == 1)) && (iVar1 = ::QVariant::toBool(), iVar1 == 0)) {
      FUN_418fcfc4(iVar2);
      ::QVariant::~QVariant(aQStack_28);
      return;
    }
    ::QVariant::~QVariant(aQStack_28);
  }
  if ((*(int *)(iVar2 + 0x1a4) == 2) || (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0xc))) {
    FUN_418fcfc4();
    return;
  }
  FUN_418fce20(iVar2);
  return;
}
