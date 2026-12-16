// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::cursorRect、QTextCursor::QTextCursor、QTextCursor::~QTextCursor、FUN_4190e1d6、QWidgetTextControl::updateRequest，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190a634
// 地址：0x4190a634
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190a634(int param_1)

{
  int iVar1;
  QTextCursor *this;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QTextCursor aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  this = *(QTextCursor **)(param_1 + 4);
  QWidgetTextControl::cursorRect(this);
  local_20 = extraout_s0;
  local_1c = extraout_s1;
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  QTextCursor::QTextCursor(aQStack_24);
  QTextCursor::operator=((QTextCursor *)(param_1 + 0x58),aQStack_24);
  QTextCursor::~QTextCursor(aQStack_24);
  iVar1 = FUN_4190e1d6((QRectF *)&local_20);
  if (iVar1 != 0) {
    QWidgetTextControl::updateRequest((QWidgetTextControl *)this,(QRectF *)&local_20);
  }
  return;
}
