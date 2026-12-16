// 功能：释放 QList<spappframework::ImplicitRule> 的 QListData：先析构 [begin,end) 区间内元素，再调用 QListData::dispose 释放底层数组。
// 名称：FUN_0004936a
// 地址：0x4936a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004936a(Data *param_1)

{
  FUN_00049348(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
