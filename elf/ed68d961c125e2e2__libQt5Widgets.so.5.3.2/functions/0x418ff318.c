// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fefe4、QAbstractSlider::setValue、QWidgetTextControl::document、QTextCursor::QTextCursor、QTextCursor::setPosition，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ff318
// 地址：0x418ff318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ff318(int param_1,int param_2)

{
  QTextDocument *pQVar1;
  int iStack_14;

  iStack_14 = param_2;
  FUN_418fefe4();
  QAbstractSlider::setValue(*(int *)(param_1 + 0x130));
  QAbstractSlider::setValue(*(int *)(param_1 + 0x134));
  if ((*(int *)(param_2 + 0x14) != -1) && (*(int *)(param_2 + 0x10) != -1)) {
    pQVar1 = (QTextDocument *)
             QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
    QTextCursor::QTextCursor((QTextCursor *)&iStack_14,pQVar1);
    QTextCursor::setPosition((QTextCursor *)&iStack_14,*(undefined4 *)(param_2 + 0x14),0);
    QTextCursor::setPosition((QTextCursor *)&iStack_14,*(undefined4 *)(param_2 + 0x10),1);
    QWidgetTextControl::setTextCursor
              (*(QWidgetTextControl **)(param_1 + 0x18c),(QTextCursor *)&iStack_14);
    QWidgetTextControl::setCursorIsFocusIndicator(*(QWidgetTextControl **)(param_1 + 0x18c),true);
    QTextCursor::~QTextCursor((QTextCursor *)&iStack_14);
  }
  return;
}
