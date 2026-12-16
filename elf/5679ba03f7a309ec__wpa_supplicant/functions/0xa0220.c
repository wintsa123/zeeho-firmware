// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN_0007320a、FUN_0007494c、snprintf，使用字符串 "wpsUuid=%s wpsPrimaryDeviceType=%s wpsDeviceN…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a0220
// 地址：0xa0220
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000a0220(int param_1,void *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  char *param4;
  uint uVar2;
  char *param8;
  char *param5;
  int *piVar3;
  char *param9;
  char *param6;
  char *param7;
  undefined1 auStack_58 [24];
  char acStack_40 [40];

  if (*(int *)(param_1 + 0x59c) == 0) {
    return 0;
  }
  piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x59c) + 4) + 0x60);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = memcmp(piVar3 + 1,param_2,6);
    if (iVar1 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  iVar1 = FUN_0007320a(piVar3 + 0x25,acStack_40,0x28);
  if (iVar1 != 0) {
    return 0;
  }
  param4 = (char *)FUN_0007494c(piVar3 + 8,auStack_58,0x15);
  param5 = (char *)piVar3[3];
  param6 = (char *)piVar3[4];
  param7 = (char *)piVar3[5];
  if (param5 == (char *)0x0) {
    param5 = "";
  }
  param8 = (char *)piVar3[6];
  if (param6 == (char *)0x0) {
    param6 = "";
  }
  param9 = (char *)piVar3[7];
  if (param7 == (char *)0x0) {
    param7 = "";
  }
  if (param8 == (char *)0x0) {
    param8 = "";
  }
  if (param9 == (char *)0x0) {
    param9 = "";
  }
  uVar2 = snprintf(param_3,param_4,
                   "wpsUuid=%s\nwpsPrimaryDeviceType=%s\nwpsDeviceName=%s\nwpsManufacturer=%s\nwpsModelName=%s\nwpsModelNumber=%s\nwpsSerialNumber=%s\n"
                   ,acStack_40,param4,param5,param6,param7,param8,param9);
  if ((int)uVar2 < 0) {
    return 0;
  }
  if (uVar2 < param_4) {
    return uVar2;
  }
  return 0;
}
