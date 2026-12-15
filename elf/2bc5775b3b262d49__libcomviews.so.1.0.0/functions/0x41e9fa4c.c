// 功能：销毁 QList<ComDeviceInfo> 数据区：调用 FUN_41e9fa28 释放元素后 QListData::dispose。
// 名称：FUN_41e9fa4c
// 地址：0x41e9fa4c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9fa4c(Data *param_1)

{
  FUN_41e9fa28(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
