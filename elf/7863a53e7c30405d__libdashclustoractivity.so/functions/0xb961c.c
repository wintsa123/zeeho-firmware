// 功能：QList<QString> 私有节点析构函数：从尾部向前遍历 QList 节点数组并逐个调用 QString::~QString，最后调用 QListData::dispose 释放共享数据。
// 名称：FUN_000b961c
// 地址：0xb961c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000b961c(Data *param_1)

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
