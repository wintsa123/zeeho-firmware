// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_001dac00
// 地址：0x1dac00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_001dac00(string *param_1,int param_2)

{
  undefined2 unaff_r4;

  *(undefined2 *)(param_2 + 0x2a) = unaff_r4;
  std::__cxx11::string::string(param_1);
  return param_1;
}
