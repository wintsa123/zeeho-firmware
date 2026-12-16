// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6cf2、FUN_001c6d0a、std::_Rb_tree_header::_Rb_tree_header，读写参数对象字段，返回处理结果。
// 名称：FUN_001c4ea0
// 地址：0x1c4ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c4ea0(int param_1)

{
  FUN_001c6cf2(param_1);
  FUN_001c6d0a(param_1);
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(param_1 + 4));
  return param_1;
}
