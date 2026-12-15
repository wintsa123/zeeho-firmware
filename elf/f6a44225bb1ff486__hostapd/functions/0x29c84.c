// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0，使用字符串 "wpa_sta_disconnect STA %02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029c84
// 地址：0x29c84
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00029c84(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(*(int *)(param_1 + 0x608) + 4) == 0) {
    return;
  }
  FUN_000337a0(2,"wpa_sta_disconnect STA %02x:%02x:%02x:%02x:%02x:%02x (reason %u)",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
                    /* WARNING: Could not recover jumptable at 0x00029cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x608) + 4))(*(undefined4 *)(param_1 + 0x60c),param_2,param_3);
  return;
}
