// 功能：QList<WifiStaInfo> 释放辅助：调用 FUN_00154ebe 清理元素后 QListData::dispose。
// 名称：FUN_00154ee2
// 地址：0x154ee2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00154ee2(Data *param_1)

{
  FUN_00154ebe(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
