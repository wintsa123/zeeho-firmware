// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_000204c8、FUN_0009fa20，使用字符串 "%s: Removed ap_sta_deauth_cb_timeout timeout …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008c228
// 地址：0x8c228
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008c228(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000257a0(0x8b5b9,param_1,param_2);
  if (0 < iVar1) {
    FUN_000204c8(2,"%s: Removed ap_sta_deauth_cb_timeout timeout for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd));
  }
  iVar1 = FUN_000257a0(0x8b571,param_1,param_2);
  if (0 < iVar1) {
    FUN_000204c8(2,
                 "%s: Removed ap_sta_disassoc_cb_timeout timeout for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd));
  }
  iVar1 = FUN_000257a0(0x8c159,param_1,param_2);
  if (0 < iVar1) {
    FUN_000204c8(2,
                 "%s: Removed ap_sta_delayed_1x_auth_fail_cb timeout for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd));
    if (*(int *)(param_2 + 0x20) << 0x13 < 0) {
      FUN_0009fa20(param_1);
      return;
    }
  }
  return;
}
