// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00054846、FUN_00054ebc，使用字符串 "Ignore old scan result for %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057254
// 地址：0x57254
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00057254(int param_1,undefined1 *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_4;
  iVar2 = *(int *)(param_1 + 0x554);
  if ((iVar1 < iVar2) || ((iVar1 == iVar2 && (param_4[1] < *(int *)(param_1 + 0x558))))) {
    FUN_00054846(param_1,
                 "Ignore old scan result for %02x:%02x:%02x:%02x:%02x:%02x (rx_time=%u.%06u find_start=%u.%06u)"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],iVar1,param_4[1],
                 iVar2,*(undefined4 *)(param_1 + 0x558));
  }
  else {
    FUN_00054ebc();
  }
  return 0;
}
