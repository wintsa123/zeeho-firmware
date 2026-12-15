// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00229880、LAB_002298ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002297fc
// 地址：0x2297fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002297fc(int *param_1,undefined2 *param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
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
    iVar3 = param_1[0xc];
    iVar1 = param_1[4];
    iVar2 = iVar1 + (iVar1 + iVar3 * 2 + 2 >> 2);
    iVar3 = ((iVar1 * 2 - iVar3) + 2 >> 2) - iVar3;
    local_28 = *param_1 + param_1[8];
    local_38 = *param_1 - param_1[8];
    local_58 = local_28 + iVar2;
    local_28 = local_28 - iVar2;
    local_48 = local_38 + iVar3;
    local_38 = local_38 - iVar3;
  }
  if (param_4[1] == '\0') {
    local_54 = 0;
    local_44 = 0;
    local_34 = 0;
    local_24 = 0;
  }
  else {
    iVar3 = param_1[0xd];
    iVar1 = param_1[5];
    iVar2 = iVar1 + (iVar1 + iVar3 * 2 + 2 >> 2);
    iVar3 = ((iVar1 * 2 - iVar3) + 2 >> 2) - iVar3;
    local_24 = param_1[1] + param_1[9];
    local_34 = param_1[1] - param_1[9];
    local_54 = local_24 + iVar2;
    local_24 = local_24 - iVar2;
    local_44 = local_34 + iVar3;
    local_34 = local_34 - iVar3;
  }
  if (param_4[2] == '\0') {
    local_50 = 0;
    local_40 = 0;
    local_30 = 0;
    local_20 = 0;
  }
  else {
    iVar3 = param_1[0xe];
    iVar1 = param_1[6];
    iVar2 = iVar1 + (iVar1 + iVar3 * 2 + 2 >> 2);
    iVar3 = ((iVar1 * 2 - iVar3) + 2 >> 2) - iVar3;
    local_20 = param_1[2] + param_1[10];
    local_30 = param_1[2] - param_1[10];
    local_50 = local_20 + iVar2;
    local_20 = local_20 - iVar2;
    local_40 = local_30 + iVar3;
    local_30 = local_30 - iVar3;
  }
  if (param_4[3] == '\0') {
    local_4c = 0;
    local_3c = 0;
    local_2c = 0;
    local_1c = 0;
  }
  else {
    iVar3 = param_1[7];
    iVar1 = param_1[0xf];
    iVar2 = ((iVar3 * 2 - iVar1) + 2 >> 2) - iVar1;
    local_1c = param_1[3] + param_1[0xb];
    iVar3 = iVar3 + (iVar3 + iVar1 * 2 + 2 >> 2);
    local_2c = param_1[3] - param_1[0xb];
    local_4c = local_1c + iVar3;
    local_1c = local_1c - iVar3;
    local_3c = local_2c + iVar2;
    local_2c = local_2c - iVar2;
  }
  if (((local_58 == 0) && (local_54 == 0)) && (local_50 == 0)) {
    if (local_4c != 0) {
      local_54 = 0;
      goto LAB_00229880;
    }
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
LAB_00229880:
    iVar1 = ((local_54 * 2 - local_4c) + 2 >> 2) - local_4c;
    local_54 = local_54 + (local_54 + local_4c * 2 + 2 >> 2);
    *param_2 = (short)(local_54 + local_50 + local_58 + 1 >> 1);
    param_2[3] = (short)(((local_50 + local_58) - local_54) + 1 >> 1);
    param_2[1] = (short)(iVar1 + (local_58 - local_50) + 1 >> 1);
    param_2[2] = (short)(((local_58 - local_50) - iVar1) + 1 >> 1);
  }
  if (((local_48 == 0) && (local_44 == 0)) && (local_40 == 0)) {
    if (local_3c != 0) {
      local_44 = 0;
      goto LAB_002298ce;
    }
    param_2[param_3 + 3] = 0;
    param_2[param_3 + 2] = 0;
    param_2[param_3 + 1] = 0;
    param_2[param_3] = 0;
  }
  else {
LAB_002298ce:
    iVar1 = ((local_44 * 2 - local_3c) + 2 >> 2) - local_3c;
    local_44 = local_44 + (local_44 + local_3c * 2 + 2 >> 2);
    param_2[param_3] = (short)(local_48 + local_40 + local_44 + 1 >> 1);
    param_2[param_3 + 3] = (short)(((local_48 + local_40) - local_44) + 1 >> 1);
    param_2[param_3 + 1] = (short)((local_48 - local_40) + iVar1 + 1 >> 1);
    param_2[param_3 + 2] = (short)(((local_48 - local_40) - iVar1) + 1 >> 1);
  }
  if (((local_38 == 0) && (local_34 == 0)) && (local_30 == 0)) {
    if (local_2c == 0) {
      param_2[param_3 * 2 + 3] = 0;
      param_2[param_3 * 2 + 2] = 0;
      param_2[param_3 * 2 + 1] = 0;
      param_2[param_3 * 2] = 0;
      goto LAB_00229968;
    }
    local_34 = 0;
  }
  iVar1 = ((local_34 * 2 - local_2c) + 2 >> 2) - local_2c;
  local_34 = local_34 + (local_34 + local_2c * 2 + 2 >> 2);
  param_2[param_3 * 2] = (short)(local_38 + local_30 + local_34 + 1 >> 1);
  param_2[param_3 * 2 + 3] = (short)(((local_38 + local_30) - local_34) + 1 >> 1);
  param_2[param_3 * 2 + 1] = (short)((local_38 - local_30) + iVar1 + 1 >> 1);
  param_2[param_3 * 2 + 2] = (short)(((local_38 - local_30) - iVar1) + 1 >> 1);
LAB_00229968:
  if (((local_28 == 0) && (local_24 == 0)) && (local_20 == 0)) {
    if (local_1c == 0) {
      param_2[param_3 * 3 + 3] = 0;
      param_2[param_3 * 3 + 2] = 0;
      param_2[param_3 * 3 + 1] = 0;
      param_2[param_3 * 3] = 0;
      return;
    }
    local_24 = 0;
  }
  iVar1 = ((local_24 * 2 - local_1c) + 2 >> 2) - local_1c;
  local_24 = local_24 + (local_24 + local_1c * 2 + 2 >> 2);
  param_2[param_3 * 3] = (short)(local_28 + local_20 + local_24 + 1 >> 1);
  param_2[param_3 * 3 + 3] = (short)(((local_28 + local_20) - local_24) + 1 >> 1);
  param_2[param_3 * 3 + 1] = (short)((local_28 - local_20) + iVar1 + 1 >> 1);
  param_2[param_3 * 3 + 2] = (short)(((local_28 - local_20) - iVar1) + 1 >> 1);
  return;
}
