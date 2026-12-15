// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025684、send、__errno_location、strerror、FUN_000204c8，使用字符串 "DPP: Failed to send buffer: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037a90
// 地址：0x37a90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00037a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x40);
  if (iVar6 == 0) {
    FUN_00025684(*(int *)(param_1 + 0x24),1,param_3,param_4,param_1,param_2);
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfd;
    return 0xffffffff;
  }
  sVar2 = send(*(int *)(param_1 + 0x24),(void *)(*(int *)(param_1 + 0x44) + *(int *)(iVar6 + 8)),
               *(int *)(iVar6 + 4) - *(int *)(param_1 + 0x44),0);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_000204c8(2,"DPP: Failed to send buffer: %s",pcVar4);
    FUN_00037860(param_1);
    return 0xffffffff;
  }
  uVar5 = *(int *)(param_1 + 0x44) + sVar2;
  *(uint *)(param_1 + 0x44) = uVar5;
  if (uVar5 < *(uint *)(*(int *)(param_1 + 0x40) + 4)) {
    FUN_000204c8(2,"DPP: %u/%u bytes of message sent to Controller");
    if (((*(byte *)(param_1 + 0x48) & 2) == 0) &&
       (iVar6 = FUN_000255f8(*(undefined4 *)(param_1 + 0x24),1,0x37dbd,param_1,
                             *(byte *)(param_1 + 0x48) & 2), iVar6 == 0)) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
    }
    return 1;
  }
  FUN_000204c8(2,"DPP: Full message sent over TCP");
  FUN_00020f40(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00025684(*(undefined4 *)(param_1 + 0x24),1);
  bVar1 = *(byte *)(param_1 + 0x48);
  *(byte *)(param_1 + 0x48) = bVar1 & 0xfd;
  if (((bVar1 & 1) == 0) &&
     (iVar6 = FUN_000255f8(*(undefined4 *)(param_1 + 0x24),bVar1 & 1,0x37eb5,param_1,bVar1 & 1),
     iVar6 == 0)) {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x48);
  if (-1 < (int)(uVar5 << 0x1c)) {
    iVar6 = *(int *)(param_1 + 0x14);
    if ((iVar6 == 0) ||
       (((*(int *)(param_1 + 8) == 0 && (*(int *)(iVar6 + 0x380) == 0)) ||
        (-1 < (int)(uVar5 << 0x1d))))) {
      if ((*(byte *)(param_1 + 0x48) & 0x10) == 0) {
        return uVar5 & 0x10;
      }
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xef;
      FUN_00037a58(param_1,1);
      return 0;
    }
    if (*(char *)(iVar6 + 0xaa4) != '\0') {
      FUN_000204c8(2,"DPP: Waiting for CSR");
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfb;
      return 0;
    }
    if ((1 < *(byte *)(iVar6 + 8)) && (*(int *)(iVar6 + 0x50) == 0)) {
      FUN_000204c8(2,"DPP: Wait for Configuration Result");
      *(undefined4 *)(iVar6 + 0x38c) = 1;
      return 0;
    }
    FUN_00020a34(*(undefined4 *)(param_1 + 0x18),3,"DPP-CONF-SENT ");
  }
  FUN_00037860(param_1);
  return 0;
}
