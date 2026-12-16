// 功能：QList<EntranceInfo_t> 共享数据析构：按列表 begin/end 下标把元素区间交给 FUN_4212dfb2 释放每个 EntranceInfo_t 指针，再 QListData::dispose 释放列表数据块。
// 名称：FUN_4212dfd6
// 地址：0x4212dfd6
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_4212dfd6(Data *param_1)

{
  FUN_4212dfb2(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
