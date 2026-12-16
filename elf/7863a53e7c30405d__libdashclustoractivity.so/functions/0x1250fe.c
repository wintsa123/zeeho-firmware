// 功能：QList<configListItem> 私有节点析构：对节点区间调用 FUN_001250da 删除配置项，然后释放 QList 数据块。
// 名称：FUN_001250fe
// 地址：0x1250fe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001250fe(Data *param_1)

{
  FUN_001250da(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
