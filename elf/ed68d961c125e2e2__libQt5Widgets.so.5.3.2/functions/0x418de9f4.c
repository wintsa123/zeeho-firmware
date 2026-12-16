// 功能：实现 selectionStart：初始化、分配或创建对象并建立所需关联；调用 QLabel::selectionStart、QWidgetTextControl::textCursor、QTextCursor::hasSelection、QTextCursor::~QTextCursor、QTextCursor::selectionStart，根据条件分支处理，返回处理结果。
// 名称：selectionStart
// 地址：0x418de9f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::selectionStart() const */

undefined4 QLabel::selectionStart(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  QTextCursor aQStack_14 [4];

  if (*(int *)(*(int *)(in_r0 + 4) + 0x164) != 0) {
    QWidgetTextControl::textCursor();
    iVar1 = QTextCursor::hasSelection();
    QTextCursor::~QTextCursor(aQStack_14);
    if (iVar1 != 0) {
      QWidgetTextControl::textCursor();
      uVar2 = QTextCursor::selectionStart();
      QTextCursor::~QTextCursor(aQStack_14);
      return uVar2;
    }
  }
  return 0xffffffff;
}
