// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c1634，读写参数对象字段。
// 名称：FUN_001c16a8
// 地址：0x1c16a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c16a8(int param_1,string *param_2)

{
  FUN_001c1634(param_1);
  std::__cxx11::string::operator+=((string *)(param_1 + 0x10),param_2);
  return;
}
