// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002278f4、FUN_002273f0，读写参数对象字段。
// 名称：FUN_0022ba80
// 地址：0x22ba80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022ba80(short *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;

  uVar1 = FUN_002278f4(&local_38,param_2,param_4,param_5);
  FUN_002273f0(uVar1,param_3,param_4,param_6);
  param_1[1] = param_1[1] + (local_36 >> 1);
  param_1[2] = param_1[2] + (local_34 >> 1);
  param_1[3] = param_1[3] + (local_32 >> 1);
  *param_1 = *param_1 + (local_38 >> 1);
  param_1[param_4] = param_1[param_4] + (local_30 >> 1);
  param_1[param_4 + 2] = param_1[param_4 + 2] + (local_2c >> 1);
  param_1[param_4 + 1] = param_1[param_4 + 1] + (local_2e >> 1);
  param_1[param_4 + 3] = param_1[param_4 + 3] + (local_2a >> 1);
  param_1[param_4 * 2] = param_1[param_4 * 2] + (local_28 >> 1);
  param_1[param_4 * 2 + 1] = param_1[param_4 * 2 + 1] + (local_26 >> 1);
  param_1[param_4 * 2 + 2] = param_1[param_4 * 2 + 2] + (local_24 >> 1);
  param_1[param_4 * 2 + 3] = param_1[param_4 * 2 + 3] + (local_22 >> 1);
  param_1[param_4 * 3] = param_1[param_4 * 3] + (local_20 >> 1);
  param_1[param_4 * 3 + 1] = param_1[param_4 * 3 + 1] + (local_1e >> 1);
  param_1[param_4 * 3 + 2] = param_1[param_4 * 3 + 2] + (local_1c >> 1);
  param_1[param_4 * 3 + 3] = param_1[param_4 * 3 + 3] + (local_1a >> 1);
  return;
}
