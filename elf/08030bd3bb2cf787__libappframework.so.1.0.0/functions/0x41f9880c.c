// 功能：析构 QList<QString> 数据：从尾到头析构每个 QString 元素，再调用 QListData::dispose 释放共享数据块。
// 名称：FUN_41f9880c
// 地址：0x41f9880c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9880c(Data *param_1)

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
