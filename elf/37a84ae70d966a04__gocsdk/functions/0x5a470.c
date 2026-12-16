// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0006aa10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a470
// 地址：0x5a470
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005a470(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;

  pvVar1 = operator_new(0x1368);
  FUN_0006aa10();
  if (0xfe < param_4) {
    param_4 = 0xff;
  }
  if (param_4 < 0xc) {
    param_4 = 0xc;
  }
  param_1[3] = 300;
  param_1[5] = 0xff;
  param_1[9] = 0x40e00000;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[7] = 7;
  param_1[8] = 7;
  *param_1 = pvVar1;
  param_1[0xb] = param_4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[6] = 0xc;
  *(undefined1 *)((int)param_1 + 0x29) = 1;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  pvVar1 = operator_new(1);
  param_1[0xc] = pvVar1;
  pvVar1 = operator_new(1);
  param_1[0xd] = pvVar1;
  return param_1;
}
