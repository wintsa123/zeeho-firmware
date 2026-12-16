// 功能：QStringList 共享数据销毁：逆序析构各 QString 元素后调用 QListData::dispose 释放数组。
// 名称：FUN_0001890a
// 地址：0x1890a
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void FUN_0001890a(Data *param_1)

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
