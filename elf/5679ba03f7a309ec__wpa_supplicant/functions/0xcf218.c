// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d7bc0、FUN_000d7efa、FUN_000d7b38、FUN_000d78d0、FUN_000204c8，使用字符串 "MAC_ADDR_RAND_SCAN cannot allow multicast add…"，并访问全局量 LAB_000cf23a，根据条件分支处理。
// 名称：FUN_000cf218
// 地址：0xcf218
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cf218(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;

  if (param_3 == (byte *)0x0) {
    if (param_4 == (byte *)0x0) {
LAB_000cf23a:
      pbVar3 = param_4;
      if ((param_2 << 0x1f < 0) &&
         (iVar1 = FUN_000d7bc0(param_1,1,param_3,param_4,param_4), iVar1 != 0)) {
        return 0xffffffff;
      }
      if (param_2 << 0x1e < 0) {
        iVar1 = FUN_000d7bc0(param_1,2,param_3,param_4,pbVar3);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        if ((*(int *)(param_1 + 0x1cc) != 0) && (*(int *)(param_1 + 0xd58) == 0)) {
          FUN_000d7efa(param_1);
        }
      }
      if (param_2 << 0x1d < 0) {
        iVar1 = FUN_000d7bc0(param_1,4,param_3,param_4,pbVar3);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0xd58) != 0) {
          FUN_000d7b38(param_1);
          FUN_000d78d0(param_1);
          return 0;
        }
      }
      return 0;
    }
  }
  else if (param_4 != (byte *)0x0) {
    if (((int)((uint)*param_4 << 0x1f) < 0) && (-1 < (int)((uint)*param_3 << 0x1f)))
    goto LAB_000cf23a;
    pcVar2 = "MAC_ADDR_RAND_SCAN cannot allow multicast address";
    goto LAB_000cf228;
  }
  pcVar2 = "MAC_ADDR_RAND_SCAN invalid addr/mask combination";
LAB_000cf228:
  FUN_000204c8(3,pcVar2);
  return 0xffffffff;
}
