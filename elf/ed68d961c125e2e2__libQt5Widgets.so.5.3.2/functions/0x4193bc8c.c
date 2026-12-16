// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_4193bc8c
// 地址：0x4193bc8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex * FUN_4193bc8c(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  QPersistentModelIndex::operator=(param_1,param_2);
  QPersistentModelIndex::operator=(param_1 + 4,param_2 + 4);
  return param_1;
}
