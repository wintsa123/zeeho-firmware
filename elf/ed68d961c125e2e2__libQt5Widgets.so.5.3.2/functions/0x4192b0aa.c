// 功能：QHeaderView：保存 状态。
// 名称：saveState
// 地址：0x4192b0aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::saveState() const */

void QHeaderView::saveState(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  QDataStream aQStack_28 [24];

  uVar1 = *(undefined4 *)(in_r1 + 4);
  *in_r0 = &QArrayData::shared_null;
  QDataStream::QDataStream(aQStack_28);
  QDataStream::operator<<(aQStack_28,0xff);
  QDataStream::operator<<(aQStack_28,0);
  FUN_4192af88(uVar1,aQStack_28);
  QDataStream::~QDataStream(aQStack_28);
  return;
}
