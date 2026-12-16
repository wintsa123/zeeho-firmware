// 功能：释放 QList<QTouchEvent::TouchPoint> 的共享数据：逆序析构区间内 TouchPoint 后 QListData::dispose。
// 名称：FUN_0005023c
// 地址：0x5023c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0005023c(Data *param_1)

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
