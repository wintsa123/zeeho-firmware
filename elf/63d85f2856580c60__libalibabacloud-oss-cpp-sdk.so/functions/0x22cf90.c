// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a6bc、std::__cxx11::string::string、std::__cxx11::string::compare、std::__cxx11::string::append、std::__cxx11::string::~string，根据条件分支处理，返回处理结果。
// 名称：FUN_0022cf90
// 地址：0x22cf90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022cf90(string *param_1,undefined4 param_2)

{
  int iVar1;
  string asStack_20 [24];

  FUN_0022a6bc(asStack_20,param_2);
  std::__cxx11::string::string(param_1);
  iVar1 = std::__cxx11::string::compare((uint)asStack_20,0,(char *)0xa);
  if (iVar1 == 0) {
    std::__cxx11::string::append((char *)param_1);
  }
  std::__cxx11::string::~string(asStack_20);
  return param_1;
}
