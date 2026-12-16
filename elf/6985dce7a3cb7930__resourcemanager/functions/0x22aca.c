// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_assign、FUN_00022ab6，读写参数对象字段。
// 名称：FUN_00022aca
// 地址：0x22aca
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022aca(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  param_1[2] = *param_3;
  *param_1 = param_2;
  param_1[1] = 0;
  std::__cxx11::string::_M_assign((string *)(param_1 + 3));
  FUN_00022ab6(param_1 + 9,param_5);
  FUN_00022ab6(param_1 + 0xb,param_6);
  FUN_00022ab6(param_1 + 0xd,param_7);
  return;
}
