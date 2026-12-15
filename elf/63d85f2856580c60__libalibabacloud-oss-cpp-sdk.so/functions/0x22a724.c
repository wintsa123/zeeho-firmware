// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、strlen、std::__cxx11::string::resize、std::__cxx11::string::begin、FUN_0022d4f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0022a724
// 地址：0x22a724
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022a724(string *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  std::__cxx11::string::string(param_1);
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    std::__cxx11::string::resize((uint)param_1);
    uVar2 = std::__cxx11::string::begin();
    FUN_0022d4f4(param_2,param_2 + sVar1,uVar2);
  }
  return param_1;
}
