// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000178c4、std::__cxx11::string::_M_dispose，操作全局量 PTR_LAB_0001792c_1_0002e028、PTR_FUN_00017900_1_0002e008，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017900
// 地址：0x17900
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017900(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  *param_1 = &PTR_FUN_00017900_1_0002e008;
  if (param_1[0xe] != 0) {
    FUN_000178c4(param_1 + 0xe);
  }
  std::__cxx11::string::_M_dispose();
  return param_1;
}
