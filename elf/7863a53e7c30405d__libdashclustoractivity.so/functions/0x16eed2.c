// 功能：QList<QString> 私有节点析构辅助：从末端反向调用 QString::~QString 释放元素，再调用 QListData::dispose 释放节点内存，被 BatteryItem::paint 使用。
// 名称：FUN_0016eed2
// 地址：0x16eed2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0016eed2(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QString::~QString((QString *)this);
  }
  QListData::dispose(param_1);
  return;
}
