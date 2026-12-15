// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_V2::error_category::~error_category，操作全局量 PTR_FUN_41cbaf60_1_41d6450c，返回处理结果。
// 名称：FUN_41cbaf60
// 地址：0x41cbaf60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

error_category * FUN_41cbaf60(error_category *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41cbaf60_1_41d6450c;
  std::_V2::error_category::~error_category(param_1);
  return param_1;
}
