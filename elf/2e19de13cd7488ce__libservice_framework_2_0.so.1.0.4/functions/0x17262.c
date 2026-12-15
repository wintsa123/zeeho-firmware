// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_000171a0、std::__cxx11::string::_M_dispose。
// 名称：FUN_00017262
// 地址：0x17262
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017262(undefined4 param_1,string *param_2,undefined4 *param_3)

{
  undefined1 auStack_38 [8];
  string asStack_30 [24];
  undefined4 uStack_18;
  undefined4 uStack_14;

  std::__cxx11::string::string(asStack_30,param_2);
  uStack_18 = *param_3;
  uStack_14 = param_3[1];
  FUN_000171a0(auStack_38,param_1,asStack_30);
  std::__cxx11::string::_M_dispose();
  return;
}
