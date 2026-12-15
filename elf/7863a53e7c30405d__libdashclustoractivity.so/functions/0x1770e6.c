// 功能：QList<QTouchEvent::TouchPoint> 节点析构辅助：逆序对区间内元素调用 QTouchEvent::TouchPoint::~TouchPoint，再调用 QListData::dispose 释放节点。
// 名称：FUN_001770e6
// 地址：0x1770e6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001770e6(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)this);
  }
  QListData::dispose(param_1);
  return;
}
