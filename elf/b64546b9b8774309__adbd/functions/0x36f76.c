// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036f76
// 地址：0x36f76
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000370d4) */
/* WARNING: Removing unreachable block (ram,0x000370b0) */
/* WARNING: Removing unreachable block (ram,0x0003722a) */

void FUN_00036f76(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  uVar1 = (*param_2 >> 0x10) * (*param_3 & 0xffff);
  local_1c = (*param_3 >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_1c = local_1c + 0x10000;
  }
  local_1c = (uVar2 >> 0x10) + local_1c;
  uVar1 = uVar2 * 0x10000 + (*param_3 & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_1c = local_1c + 1;
  }
  *param_1 = uVar1;
  uVar1 = (*param_2 >> 0x10) * (param_3[1] & 0xffff);
  local_20 = (param_3[1] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_20 = local_20 + 0x10000;
  }
  local_20 = (uVar2 >> 0x10) + local_20;
  uVar1 = uVar2 * 0x10000 + (param_3[1] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_20 = local_20 + 1;
  }
  local_c = local_20;
  if (uVar1 + local_1c < uVar1) {
    local_c = local_20 + 1;
  }
  uVar2 = local_c;
  uVar3 = (param_2[1] >> 0x10) * (*param_3 & 0xffff);
  local_24 = (*param_3 >> 0x10) * (param_2[1] >> 0x10);
  uVar4 = uVar3 + (param_2[1] & 0xffff) * (*param_3 >> 0x10);
  if (uVar4 < uVar3) {
    local_24 = local_24 + 0x10000;
  }
  local_24 = (uVar4 >> 0x10) + local_24;
  uVar3 = uVar4 * 0x10000 + (*param_3 & 0xffff) * (param_2[1] & 0xffff);
  if (uVar3 < uVar4 * 0x10000) {
    local_24 = local_24 + 1;
  }
  local_c = local_24;
  uVar1 = uVar3 + uVar1 + local_1c;
  if (uVar1 < uVar3) {
    local_c = local_24 + 1;
  }
  uVar2 = local_c + uVar2;
  local_10 = (uint)(uVar2 < local_c);
  param_1[1] = uVar1;
  uVar1 = (param_2[2] >> 0x10) * (*param_3 & 0xffff);
  local_28 = (*param_3 >> 0x10) * (param_2[2] >> 0x10);
  uVar3 = uVar1 + (param_2[2] & 0xffff) * (*param_3 >> 0x10);
  if (uVar3 < uVar1) {
    local_28 = local_28 + 0x10000;
  }
  local_28 = (uVar3 >> 0x10) + local_28;
  uVar1 = uVar3 * 0x10000 + (*param_3 & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar3 * 0x10000) {
    local_28 = local_28 + 1;
  }
  local_c = local_28;
  uVar2 = uVar1 + uVar2;
  if (uVar2 < uVar1) {
    local_c = local_28 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[1] >> 0x10) * (param_3[1] & 0xffff);
  local_2c = (param_3[1] >> 0x10) * (param_2[1] >> 0x10);
  uVar3 = uVar1 + (param_2[1] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar3 < uVar1) {
    local_2c = local_2c + 0x10000;
  }
  local_2c = (uVar3 >> 0x10) + local_2c;
  uVar1 = uVar3 * 0x10000 + (param_3[1] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar3 * 0x10000) {
    local_2c = local_2c + 1;
  }
  local_c = local_2c;
  uVar2 = uVar1 + uVar2;
  if (uVar2 < uVar1) {
    local_c = local_2c + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (*param_2 >> 0x10) * (param_3[2] & 0xffff);
  local_30 = (param_3[2] >> 0x10) * (*param_2 >> 0x10);
  uVar3 = uVar1 + (*param_2 & 0xffff) * (param_3[2] >> 0x10);
  if (uVar3 < uVar1) {
    local_30 = local_30 + 0x10000;
  }
  local_30 = (uVar3 >> 0x10) + local_30;
  uVar1 = uVar3 * 0x10000 + (param_3[2] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar3 * 0x10000) {
    local_30 = local_30 + 1;
  }
  local_c = local_30;
  uVar2 = uVar1 + uVar2;
  if (uVar2 < uVar1) {
    local_c = local_30 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[2] = uVar2;
  uVar1 = (*param_2 >> 0x10) * (param_3[3] & 0xffff);
  local_34 = (param_3[3] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_34 = local_34 + 0x10000;
  }
  local_34 = (uVar2 >> 0x10) + local_34;
  uVar1 = uVar2 * 0x10000 + (param_3[3] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_34 = local_34 + 1;
  }
  local_c = local_34;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_34 + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[1] >> 0x10) * (param_3[2] & 0xffff);
  local_38 = (param_3[2] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_38 = local_38 + 0x10000;
  }
  local_38 = (uVar2 >> 0x10) + local_38;
  uVar1 = uVar2 * 0x10000 + (param_3[2] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_38 = local_38 + 1;
  }
  local_c = local_38;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_38 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[1] & 0xffff);
  local_3c = (param_3[1] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_3c = local_3c + 0x10000;
  }
  local_3c = (uVar2 >> 0x10) + local_3c;
  uVar1 = uVar2 * 0x10000 + (param_3[1] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_3c = local_3c + 1;
  }
  local_c = local_3c;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_3c + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (*param_3 & 0xffff);
  local_40 = (*param_3 >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_40 = local_40 + 0x10000;
  }
  local_40 = (uVar2 >> 0x10) + local_40;
  uVar1 = uVar2 * 0x10000 + (*param_3 & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_40 = local_40 + 1;
  }
  local_c = local_40;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_40 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[3] = local_10;
  uVar1 = (param_2[3] >> 0x10) * (param_3[1] & 0xffff);
  local_44 = (param_3[1] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_44 = local_44 + 0x10000;
  }
  local_44 = (uVar2 >> 0x10) + local_44;
  uVar1 = uVar2 * 0x10000 + (param_3[1] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_44 = local_44 + 1;
  }
  local_c = local_44;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_44 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[2] >> 0x10) * (param_3[2] & 0xffff);
  local_48 = (param_3[2] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_48 = local_48 + 0x10000;
  }
  local_48 = (uVar2 >> 0x10) + local_48;
  uVar1 = uVar2 * 0x10000 + (param_3[2] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_48 = local_48 + 1;
  }
  local_c = local_48;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_48 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[1] >> 0x10) * (param_3[3] & 0xffff);
  local_4c = (param_3[3] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_4c = local_4c + 0x10000;
  }
  local_4c = (uVar2 >> 0x10) + local_4c;
  uVar1 = uVar2 * 0x10000 + (param_3[3] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_4c = local_4c + 1;
  }
  local_c = local_4c;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_4c + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[4] = local_14;
  uVar1 = (param_2[2] >> 0x10) * (param_3[3] & 0xffff);
  local_50 = (param_3[3] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_50 = local_50 + 0x10000;
  }
  local_50 = (uVar2 >> 0x10) + local_50;
  uVar1 = uVar2 * 0x10000 + (param_3[3] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_50 = local_50 + 1;
  }
  local_c = local_50;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_50 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[3] >> 0x10) * (param_3[2] & 0xffff);
  local_54 = (param_3[2] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_54 = local_54 + 0x10000;
  }
  local_54 = (uVar2 >> 0x10) + local_54;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_54 = local_54 + 1;
  }
  local_c = local_54;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_54 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[5] = local_18;
  uVar1 = (param_2[3] >> 0x10) * (param_3[3] & 0xffff);
  local_58 = (param_3[3] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_58 = local_58 + 0x10000;
  }
  local_58 = (uVar2 >> 0x10) + local_58;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_58 = local_58 + 1;
  }
  local_c = local_58;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_58 + 1;
  }
  param_1[6] = local_10;
  param_1[7] = local_c + local_14;
  return;
}
