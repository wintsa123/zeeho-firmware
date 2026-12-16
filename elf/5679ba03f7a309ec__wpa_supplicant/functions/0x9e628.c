// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_0009e548，使用字符串 "%s: iface->cac_started: %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e628
// 地址：0x9e628
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0009e628(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1;
  FUN_000204c8(2,"%s: iface->cac_started: %d","hostapd_handle_dfs_offload",
               (*(byte *)(param_1 + 0x2c) & 3) >> 1,param_1,param_2,param_3);
  bVar1 = *(byte *)(param_1 + 0x2c);
  uVar3 = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    iVar2 = FUN_0009e548(param_1);
    if (iVar2 < 1) {
      FUN_000204c8(2,"%s: freq %d MHz does not require DFS. Continue channel/AP setup",
                   "hostapd_handle_dfs_offload",*(undefined4 *)(param_1 + 0x474),iVar4,param_2,
                   param_3);
      uVar3 = 2;
    }
    else {
      FUN_000204c8(2,"%s: freq %d MHz requires DFS for %d chans","hostapd_handle_dfs_offload",
                   *(undefined4 *)(param_1 + 0x474),iVar2,param_2,param_3);
    }
  }
  else {
    FUN_000204c8(2,"%s: iface->cac_started: %d","hostapd_handle_dfs_offload",(bVar1 & 3) >> 1,iVar4,
                 param_2,param_3);
    uVar3 = 1;
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
  }
  return uVar3;
}
