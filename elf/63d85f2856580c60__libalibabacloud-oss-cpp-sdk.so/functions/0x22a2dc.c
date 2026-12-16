// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::find、std::__cxx11::string::length、std::__cxx11::string::replace，包含循环遍历。
// 名称：FUN_0022a2dc
// 地址：0x22a2dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0022a2dc(string *param_1,uint param_2)

{
  uint uVar1;
  string *psVar2;

  while (uVar1 = std::__cxx11::string::find(param_1,param_2), uVar1 != 0xffffffff) {
    psVar2 = (string *)std::__cxx11::string::length();
    std::__cxx11::string::replace((uint)param_1,uVar1,psVar2);
    std::__cxx11::string::length();
  }
  return;
}
