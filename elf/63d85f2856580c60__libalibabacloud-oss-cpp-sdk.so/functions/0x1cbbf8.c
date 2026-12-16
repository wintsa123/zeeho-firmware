// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_001cbbf8
// 地址：0x1cbbf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001cbbf8(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}
