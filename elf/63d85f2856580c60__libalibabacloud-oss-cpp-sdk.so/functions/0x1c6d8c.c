// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c91ee、FUN_001c9226、std::_Rb_tree_header::_Rb_tree_header，读写参数对象字段，返回处理结果。
// 名称：FUN_001c6d8c
// 地址：0x1c6d8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c6d8c(int param_1,undefined4 param_2)

{
  FUN_001c91ee(param_1,param_2);
  FUN_001c9226(param_1,param_2);
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(param_1 + 4));
  return param_1;
}
