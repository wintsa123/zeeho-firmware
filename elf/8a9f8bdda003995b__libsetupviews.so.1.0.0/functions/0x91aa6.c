// 功能：QList<QSharedPointer<_FilterInfo>> 数据块析构：先用 FUN_00091a82 清理元素，再 QListData::dispose。
// 名称：FUN_00091aa6
// 地址：0x91aa6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00091aa6(Data *param_1)

{
  FUN_00091a82(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
