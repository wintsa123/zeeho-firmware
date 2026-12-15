// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、memcmp、FUN_00083910，使用字符串 "RX pre-auth from %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000438c4
// 地址：0x438c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000438c4(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_000204c8(2,"RX pre-auth from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],param_2[2],
               param_2[3],param_2[4],param_2[5]);
  FUN_00020888(1,"RX pre-auth",param_3,param_4);
  iVar2 = *(int *)(param_1 + 0x3e0);
  if (((iVar2 == 0) ||
      (*(char *)(param_1 + 0x3dd) == '\0' &&
       ((((*(char *)(param_1 + 0x3d8) == '\0' && *(char *)(param_1 + 0x3d9) == '\0') &&
         *(char *)(param_1 + 0x3da) == '\0') && *(char *)(param_1 + 0x3db) == '\0') &&
       *(char *)(param_1 + 0x3dc) == '\0'))) ||
     (iVar1 = memcmp((void *)(param_1 + 0x3d8),param_2,6), iVar1 != 0)) {
    FUN_000204c8(4,
                 "RSN pre-auth frame received from unexpected source %02x:%02x:%02x:%02x:%02x:%02x - dropped"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  FUN_00083910(iVar2,param_2,param_3,param_4);
  return;
}
