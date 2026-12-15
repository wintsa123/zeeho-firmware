// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、memcpy、FUN_000252c2、ioctl、FUN_000204c8，使用字符串 "%s: failed to issue private command: %s"，并访问全局量 DAT_001727e4，根据条件分支处理。
// 名称：FUN_000ebb10
// 地址：0xebb10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ebb10(undefined4 *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char **local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  sVar1 = strlen(param_2);
  piVar3 = (int *)*param_1;
  memcpy(param_3,param_2,sVar1 + 1);
  local_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_4c = (char *)0x0;
  local_30 = (char **)0x0;
  local_28 = 0;
  uStack_48 = 0;
  uStack_3c = local_44;
  uStack_2c = local_44;
  uStack_24 = local_44;
  FUN_000252c2(&local_40,param_1 + 6,0x10);
  local_4c = param_3;
  uStack_48 = param_4;
  local_44 = param_4;
  local_30 = &local_4c;
  iVar2 = ioctl(*(int *)(*piVar3 + 0x30),0x89f1,&local_40);
  if (iVar2 < 0) {
    FUN_000204c8(5,"%s: failed to issue private command: %s","wpa_driver_nl80211_driver_cmd",param_2
                );
    DAT_001727e4 = DAT_001727e4 + 1;
    if (4 < DAT_001727e4) {
      DAT_001727e4 = 0;
      FUN_00020a34(piVar3[0x10],3,"CTRL-EVENT-DRIVER-STATE HANGED");
    }
  }
  else {
    iVar2 = 0;
    DAT_001727e4 = 0;
    sVar1 = strlen(param_3);
    FUN_000204c8(2,"%s %s len = %d, %zu","wpa_driver_nl80211_driver_cmd",param_3,0,sVar1);
  }
  return iVar2;
}
