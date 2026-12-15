// 功能：QList<QString> 共享数据的析构函数：按 QListData 的 begin/end 下标从后向前析构每个 QString 元素，然后 QListData::dispose 释放列表数据块；供 0x4212c39c 在旧数据引用归零时调用。
// 名称：FUN_4212c258
// 地址：0x4212c258
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_4212c258(Data *param_1)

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
