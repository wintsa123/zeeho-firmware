// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_V2::error_category::~error_category，操作全局量 PTR_FUN_00264604_1_003275f8，返回处理结果。
// 名称：FUN_00264604
// 地址：0x264604
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

error_category * FUN_00264604(error_category *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00264604_1_003275f8;
  std::_V2::error_category::~error_category(param_1);
  return param_1;
}
