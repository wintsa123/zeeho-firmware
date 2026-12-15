// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_002f0f70
// 地址：0x2f0f70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f0f70(undefined2 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar1 = param_2[2];
  uVar2 = param_2[3];
  uVar3 = param_2[1];
  uVar6 = param_2[4];
  uVar5 = param_2[5];
  *param_1 = (short)*param_2;
  param_1[1] = (short)uVar3;
  uVar4 = param_2[6];
  uVar3 = param_2[7];
  param_1[2] = (short)uVar1;
  param_1[3] = (short)uVar2;
  uVar1 = param_2[8];
  uVar2 = param_2[9];
  param_1[4] = (short)uVar6;
  param_1[5] = (short)uVar5;
  param_1[6] = (short)uVar4;
  param_1[7] = (short)uVar3;
  param_1[8] = (short)uVar1;
  param_1[9] = (short)uVar2;
  return;
}
