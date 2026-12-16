// 功能：QList<QSharedPointer<ClipQGraphicsTextItem>> 数据块析构：从 Data[2]/Data[3] 计算元素区间，调用 FUN_000d0376 逐元素释放，再 QListData::dispose 释放数据块。
// 名称：FUN_000d039a
// 地址：0xd039a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000d039a(Data *param_1)

{
  FUN_000d0376(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
