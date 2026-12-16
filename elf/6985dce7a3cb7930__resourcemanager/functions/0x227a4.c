// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_000227a4
// 地址：0x227a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000227a4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  std::__cxx11::string::string((string *)(param_1 + 3),(string *)(param_2 + 3));
  param_1[9] = param_2[9];
  param_1[10] = 0;
  uVar1 = param_2[10];
  param_2[9] = 0;
  param_2[10] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = 0;
  uVar1 = param_2[0xc];
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_1[0xc] = uVar1;
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = 0;
  uVar1 = param_2[0xe];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_1[0xe] = uVar1;
  return param_1;
}
