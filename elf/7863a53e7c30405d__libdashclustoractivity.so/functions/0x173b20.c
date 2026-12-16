// 功能：QList<QString> 私有节点析构辅助：反向析构区间内各 QString 并调用 QListData::dispose 释放节点，供 SetMessageBox 相关列表析构使用。
// 名称：FUN_00173b20
// 地址：0x173b20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00173b20(Data *param_1)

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
