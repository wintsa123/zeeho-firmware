// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa24、FUN_0002fb00，读写参数对象字段。
// 名称：FUN_0002f650
// 地址：0x2f650
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002f650(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;

  uVar1 = FUN_0002fa24(param_2,1000,param_3,param_4,param_4);
  *param_1 = uVar1;
  FUN_0002fb00(param_2,1000);
  param_1[1] = extraout_r1 * 1000000;
  return;
}
