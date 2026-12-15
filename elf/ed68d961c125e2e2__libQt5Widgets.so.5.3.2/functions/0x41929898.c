// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0e4、QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段。
// 名称：FUN_41929898
// 地址：0x41929898
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929898(int param_1)

{
  FUN_4186e0e4(param_1 + 0xc);
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 8));
  return;
}
