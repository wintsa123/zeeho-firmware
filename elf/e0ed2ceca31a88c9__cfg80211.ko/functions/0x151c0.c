// 功能：内部函数：作为内部辅助例程执行数据处理；调用 reg_get_max_bandwidth，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000151c0
// 地址：0x151c0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_000151c0(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = *param_3;
  if (*param_3 < *param_4) {
    uVar5 = *param_4;
  }
  *param_5 = uVar5;
  uVar2 = param_3[1];
  if (param_4[1] <= param_3[1]) {
    uVar2 = param_4[1];
  }
  param_5[1] = uVar2;
  uVar6 = param_3[2];
  uVar4 = param_4[2];
  if ((int)(param_3[5] << 0x14) < 0) {
    uVar6 = reg_get_max_bandwidth(param_1,param_3);
    uVar3 = param_4[5];
  }
  else {
    uVar3 = param_4[5];
  }
  if ((int)(uVar3 << 0x14) < 0) {
    uVar4 = reg_get_max_bandwidth(param_2,param_4);
  }
  if (uVar4 <= uVar6) {
    uVar6 = uVar4;
  }
  param_5[2] = uVar6;
  uVar4 = param_3[5] | param_4[5];
  param_5[5] = uVar4;
  if (((int)(param_3[5] << 0x14) < 0) && ((int)(param_4[5] << 0x14) < 0)) {
    uVar4 = uVar4 | 0x800;
  }
  else {
    uVar4 = uVar4 & 0xfffff7ff;
  }
  uVar3 = uVar2 - uVar5;
  param_5[5] = uVar4;
  if (uVar3 < uVar6) {
    param_5[2] = uVar3;
  }
  uVar6 = param_3[4];
  if (param_4[4] <= param_3[4]) {
    uVar6 = param_4[4];
  }
  param_5[4] = uVar6;
  uVar6 = param_3[3];
  if (param_4[3] <= param_3[3]) {
    uVar6 = param_4[3];
  }
  param_5[3] = uVar6;
  uVar6 = param_3[6];
  if (param_3[6] < param_4[6]) {
    uVar6 = param_4[6];
  }
  param_5[6] = uVar6;
  if (uVar5 == 0 || (uVar2 == 0 || uVar2 <= uVar5)) {
    return 0xffffffea;
  }
  if (uVar3 < param_5[2]) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
