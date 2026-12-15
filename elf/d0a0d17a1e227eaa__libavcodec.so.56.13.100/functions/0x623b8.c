// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000623b8
// 地址：0x623b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000623b8(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar1 = param_1[10];
  fVar2 = param_1[0xb];
  param_1[10] = param_1[0x10];
  param_1[0xb] = param_1[0x11];
  fVar3 = param_1[6];
  param_1[6] = fVar1;
  fVar1 = param_1[7];
  param_1[7] = fVar2;
  fVar4 = param_1[2];
  fVar2 = param_1[0xc];
  param_1[0xc] = param_1[0x12];
  param_1[2] = (param_1[3] + param_1[3] + param_1[4]) * 0.33333334;
  param_1[3] = (param_1[5] + param_1[5] + param_1[4]) * 0.33333334;
  param_1[4] = (fVar3 + fVar1) * 0.5;
  param_1[5] = (param_1[8] + param_1[9]) * 0.5;
  param_1[8] = (fVar2 + param_1[0xd]) * 0.5;
  *param_1 = (*param_1 + *param_1 + param_1[1]) * 0.33333334;
  param_1[1] = (fVar4 + fVar4 + param_1[1]) * 0.33333334;
  param_1[9] = (param_1[0xe] + param_1[0xf]) * 0.5;
  param_1[0xd] = param_1[0x13];
  param_1[0xe] = (param_1[0x14] + param_1[0x15]) * 0.5;
  param_1[0xf] = (param_1[0x16] + param_1[0x17]) * 0.5;
  param_1[0x10] = (param_1[0x18] + param_1[0x19]) * 0.5;
  param_1[0x11] = (param_1[0x1a] + param_1[0x1b]) * 0.5;
  param_1[0x12] = (param_1[0x1c] + param_1[0x1d] + param_1[0x1e] + param_1[0x1f]) * 0.25;
  param_1[0x13] = (param_1[0x20] + param_1[0x21]) * 0.5;
  return;
}
