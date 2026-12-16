// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00228fc8
// 地址：0x228fc8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00228fc8(int *param_1,undefined8 *param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (*param_4 == '\0') {
    local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
  }
  else {
    iVar2 = *param_1 * 2 + param_1[4] * -2 >> 1;
    iVar1 = *param_1 * 2 + param_1[4] * 2 >> 1;
    local_58 = iVar1 + param_1[8] >> 1;
    local_28 = iVar2 - param_1[0xc] >> 1;
    local_48 = iVar1 - param_1[8] >> 1;
    local_38 = iVar2 + param_1[0xc] >> 1;
  }
  if (param_4[1] == '\0') {
    local_54 = 0;
    local_44 = 0;
    local_34 = 0;
    local_24 = 0;
  }
  else {
    iVar2 = param_1[1] * 2 + param_1[5] * -2 >> 1;
    iVar1 = param_1[1] * 2 + param_1[5] * 2 >> 1;
    local_54 = iVar1 + param_1[9] >> 1;
    local_24 = iVar2 - param_1[0xd] >> 1;
    local_44 = iVar1 - param_1[9] >> 1;
    local_34 = iVar2 + param_1[0xd] >> 1;
  }
  if (param_4[2] == '\0') {
    local_50 = 0;
    local_40 = 0;
    local_30 = 0;
    local_20 = 0;
  }
  else {
    iVar2 = param_1[2] - param_1[6] >> 1;
    iVar1 = param_1[2] + param_1[6] >> 1;
    local_50 = iVar1 + param_1[10] >> 1;
    local_40 = iVar1 - param_1[10] >> 1;
    local_20 = iVar2 - param_1[0xe] >> 1;
    local_30 = iVar2 + param_1[0xe] >> 1;
  }
  if (param_4[3] == '\0') {
    local_4c = 0;
    local_3c = 0;
    local_2c = 0;
    local_1c = 0;
  }
  else {
    iVar2 = param_1[3] - param_1[7] >> 1;
    iVar1 = param_1[3] + param_1[7] >> 1;
    local_4c = param_1[0xb] + iVar1 >> 1;
    local_3c = iVar1 - param_1[0xb] >> 1;
    local_1c = iVar2 - param_1[0xf] >> 1;
    local_2c = param_1[0xf] + iVar2 >> 1;
  }
  iVar1 = param_3 * 2;
  if ((((local_58 == 0) && (local_54 == 0)) && (local_50 == 0)) && (local_54 = 0, local_4c == 0)) {
    *param_2 = 0;
  }
  else {
    iVar3 = local_58 - local_54 >> 1;
    iVar2 = local_54 + local_58 >> 1;
    *(short *)param_2 = (short)(iVar2 + local_50 >> 1);
    *(short *)((int)param_2 + 2) = (short)(iVar2 - local_50 >> 1);
    *(short *)((int)param_2 + 6) = (short)(iVar3 - local_4c >> 1);
    *(short *)((int)param_2 + 4) = (short)(iVar3 + local_4c >> 1);
  }
  puVar5 = (undefined8 *)((int)param_2 + iVar1);
  if (((local_48 == 0) && (local_44 == 0)) && ((local_40 == 0 && (local_44 = 0, local_3c == 0)))) {
    *puVar5 = 0;
  }
  else {
    iVar3 = local_48 + local_44 >> 1;
    iVar2 = local_48 - local_44 >> 1;
    *(short *)((int)param_2 + param_3 * 2) = (short)(local_40 + iVar3 >> 1);
    *(short *)((int)puVar5 + 2) = (short)(iVar3 - local_40 >> 1);
    *(short *)((int)puVar5 + 6) = (short)(iVar2 - local_3c >> 1);
    *(short *)((int)puVar5 + 4) = (short)(iVar2 + local_3c >> 1);
  }
  puVar4 = (undefined8 *)((int)puVar5 + iVar1);
  if (((local_38 == 0) && (local_34 == 0)) && ((local_30 == 0 && (local_34 = 0, local_2c == 0)))) {
    *puVar4 = 0;
  }
  else {
    iVar2 = local_38 + local_34 >> 1;
    iVar3 = local_38 - local_34 >> 1;
    *(short *)((int)puVar5 + param_3 * 2) = (short)(local_30 + iVar2 >> 1);
    *(short *)((int)puVar4 + 2) = (short)(iVar2 - local_30 >> 1);
    *(short *)((int)puVar4 + 6) = (short)(iVar3 - local_2c >> 1);
    *(short *)((int)puVar4 + 4) = (short)(iVar3 + local_2c >> 1);
  }
  puVar5 = (undefined8 *)(iVar1 + (int)puVar4);
  if ((((local_28 == 0) && (local_24 == 0)) && (local_20 == 0)) && (local_24 = 0, local_1c == 0)) {
    *puVar5 = 0;
    return;
  }
  iVar1 = local_28 + local_24 >> 1;
  iVar2 = local_28 - local_24 >> 1;
  *(short *)((int)puVar4 + param_3 * 2) = (short)(iVar1 + local_20 >> 1);
  *(short *)((int)puVar5 + 2) = (short)(iVar1 - local_20 >> 1);
  *(short *)((int)puVar5 + 6) = (short)(iVar2 - local_1c >> 1);
  *(short *)((int)puVar5 + 4) = (short)(iVar2 + local_1c >> 1);
  return;
}
