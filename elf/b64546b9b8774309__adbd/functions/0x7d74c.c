// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0007d98a、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0007d74c
// 地址：0x7d74c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007d74c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte local_5c;
  byte local_5b;
  byte local_44;
  byte local_43;
  undefined4 local_2c;
  int local_28;
  byte *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  byte *local_14;
  int local_10;
  byte *local_c;

  local_14 = &local_44;
  local_18 = *param_1;
  local_c = (byte *)param_1[2];
  if (param_1[1] == 0x17) {
    if ((local_18 < 0xb) || (0x11 < local_18)) {
      return 0;
    }
    memcpy(local_14,local_c,10);
    local_14 = local_14 + 10;
    local_c = (byte *)((int)local_c + 10);
  }
  else {
    if (local_18 < 0xd) {
      return 0;
    }
    memcpy(local_14,local_c,0xc);
    local_14 = local_14 + 0xc;
    local_c = (byte *)((int)local_c + 0xc);
  }
  if (((*local_c == 0x5a) || (*local_c == 0x2d)) || (*local_c == 0x2b)) {
    pbVar2 = local_14 + 1;
    *local_14 = 0x30;
    local_14 = pbVar2;
    pbVar2 = local_14 + 1;
    *local_14 = 0x30;
    local_14 = pbVar2;
  }
  else {
    bVar1 = *local_c;
    pbVar2 = local_14 + 1;
    local_c = local_c + 1;
    *local_14 = bVar1;
    local_14 = pbVar2;
    bVar1 = *local_c;
    pbVar2 = local_14 + 1;
    local_c = local_c + 1;
    *local_14 = bVar1;
    local_14 = pbVar2;
    if (*local_c == 0x2e) {
      do {
        local_c = local_c + 1;
        if (*local_c < 0x30) break;
      } while (*local_c < 0x3a);
    }
  }
  pbVar2 = local_14 + 1;
  *local_14 = 0x5a;
  local_14 = pbVar2;
  pbVar2 = local_14 + 1;
  *local_14 = 0;
  local_14 = pbVar2;
  if (*local_c == 0x5a) {
    local_10 = 0;
  }
  else {
    if ((*local_c != 0x2b) && (*local_c != 0x2d)) {
      return 0;
    }
    local_10 = (local_c[4] - 0x30) + (local_c[3] - 0x30) * 10 +
               ((local_c[2] - 0x30) + (local_c[1] - 0x30) * 10) * 0x3c;
    if (*local_c == 0x2d) {
      local_10 = -local_10;
    }
  }
  local_28 = param_1[1];
  local_20 = 0;
  local_2c = 0x18;
  local_24 = &local_5c;
  iVar3 = FUN_0007d98a(&local_2c,local_10 * -0x3c,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if (param_1[1] == 0x17) {
    local_18 = (local_43 - 0x30) + (local_44 - 0x30) * 10;
    if (local_18 < 0x32) {
      local_18 = local_18 + 100;
    }
    local_1c = (local_5b - 0x30) + (local_5c - 0x30) * 10;
    if (local_1c < 0x32) {
      local_1c = local_1c + 100;
    }
    if (local_18 < local_1c) {
      return -1;
    }
    if (local_1c < local_18) {
      return 1;
    }
  }
  iVar3 = strcmp((char *)&local_44,(char *)&local_5c);
  if (iVar3 == 0) {
    iVar3 = -1;
  }
  return iVar3;
}
