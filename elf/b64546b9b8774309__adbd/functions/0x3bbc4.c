// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bbc4
// 地址：0x3bbc4
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003bc8e) */
/* WARNING: Removing unreachable block (ram,0x0003bc6a) */
/* WARNING: Removing unreachable block (ram,0x0003bdda) */

void FUN_0003bbc4(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  uVar1 = *param_2 & 0xffff;
  uVar2 = *param_2 >> 0x10;
  local_1c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_1c = local_1c + 1;
  }
  *param_1 = uVar1;
  uVar1 = (param_2[1] >> 0x10) * (*param_2 & 0xffff);
  local_20 = (*param_2 >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_20 = local_20 + 0x10000;
  }
  local_20 = (uVar2 >> 0x10) + local_20;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_20 = local_20 + 1;
  }
  local_10 = (uint)(local_20 < 0);
  local_c = local_20 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  uVar2 = uVar1 * 2 + local_1c;
  if ((uVar2 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  uVar1 = local_c;
  param_1[1] = uVar2;
  uVar2 = param_2[1] & 0xffff;
  uVar3 = param_2[1] >> 0x10;
  local_24 = (uVar3 * uVar2 >> 0xf) + uVar3 * uVar3;
  uVar3 = uVar3 * uVar2 * 0x20000;
  uVar2 = uVar3 + uVar2 * uVar2;
  if (uVar2 < uVar3) {
    local_24 = local_24 + 1;
  }
  local_c = local_24;
  if (uVar2 + uVar1 < uVar2) {
    local_c = local_24 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar3 = (param_2[2] >> 0x10) * (*param_2 & 0xffff);
  local_28 = (*param_2 >> 0x10) * (param_2[2] >> 0x10);
  uVar4 = uVar3 + (param_2[2] & 0xffff) * (*param_2 >> 0x10);
  if (uVar4 < uVar3) {
    local_28 = local_28 + 0x10000;
  }
  local_28 = (uVar4 >> 0x10) + local_28;
  uVar3 = uVar4 * 0x10000 + (*param_2 & 0xffff) * (param_2[2] & 0xffff);
  if (uVar3 < uVar4 * 0x10000) {
    local_28 = local_28 + 1;
  }
  if (local_28 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_28 * 2;
  if ((int)uVar3 < 0) {
    local_c = local_c + 1;
  }
  uVar1 = uVar3 * 2 + uVar2 + uVar1;
  if ((uVar1 < uVar3 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[2] = uVar1;
  uVar1 = (param_2[3] >> 0x10) * (*param_2 & 0xffff);
  local_2c = (*param_2 >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_2c = local_2c + 0x10000;
  }
  local_2c = (uVar2 >> 0x10) + local_2c;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_2c = local_2c + 1;
  }
  local_18 = (uint)(local_2c < 0);
  local_c = local_2c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_2[1] & 0xffff);
  local_30 = (param_2[1] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_30 = local_30 + 0x10000;
  }
  local_30 = (uVar2 >> 0x10) + local_30;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_30 = local_30 + 1;
  }
  if (local_30 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_30 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[3] = local_10;
  uVar1 = param_2[2] & 0xffff;
  uVar2 = param_2[2] >> 0x10;
  local_34 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_34 = local_34 + 1;
  }
  local_c = local_34;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_34 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[3] >> 0x10) * (param_2[1] & 0xffff);
  local_38 = (param_2[1] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_38 = local_38 + 0x10000;
  }
  local_38 = (uVar2 >> 0x10) + local_38;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_38 = local_38 + 1;
  }
  if (local_38 < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_38 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[4] = local_14;
  uVar1 = (param_2[3] >> 0x10) * (param_2[2] & 0xffff);
  local_3c = (param_2[2] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_2[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_3c = local_3c + 0x10000;
  }
  local_3c = (uVar2 >> 0x10) + local_3c;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_3c = local_3c + 1;
  }
  local_14 = (uint)(local_3c < 0);
  local_c = local_3c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[5] = local_18;
  uVar1 = param_2[3] & 0xffff;
  uVar2 = param_2[3] >> 0x10;
  local_40 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_40 = local_40 + 1;
  }
  local_c = local_40;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_40 + 1;
  }
  param_1[6] = local_10;
  param_1[7] = local_c + local_14;
  return;
}
