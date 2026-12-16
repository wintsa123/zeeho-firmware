// 功能：析构 QList 共享数据：逆序析构各对象后 QListData::dispose 释放列表。
// 名称：FUN_000800a0
// 地址：0x800a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000800a0(Data *param_1)

{
  FUN_00080084(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
