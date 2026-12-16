// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a6bc、std::__cxx11::string::compare、std::__cxx11::string::~string，返回处理结果。
// 名称：FUN_0022c864
// 地址：0x22c864
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022c864(undefined4 param_1)

{
  int iVar1;
  string asStack_28 [28];

  FUN_0022a6bc(asStack_28,param_1);
  iVar1 = std::__cxx11::string::compare((char *)asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return iVar1 != 0;
}
