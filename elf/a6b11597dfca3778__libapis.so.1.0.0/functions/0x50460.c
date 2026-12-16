// 功能：释放 QList<WifiStaInfo*> 的全部元素并销毁 QListData：先调用 0x5043e 释放区间 [begin,end) 元素，再 QListData::dispose。
// 名称：FUN_00050460
// 地址：0x50460
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00050460(Data *param_1)

{
  FUN_0005043e(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
