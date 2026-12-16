// 功能：实现 rtk_notify_extension_version_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、btcoex_chr_send、udpsocket_send、bw_debug，使用字符串 "extension version is 0x%x"，并访问全局量 LAB_000213b6，根据条件分支处理。
// 名称：rtk_notify_extension_version_to_wifi
// 地址：0x21350
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_extension_version_to_wifi(void)

{
  int iVar1;
  undefined4 local_20;
  undefined1 local_1c;

  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_20 = 0x402fd00;
  local_1c = 0;
  FUN_0001f620("extension version is 0x%x",4,&local_20);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_000213b6;
    iVar1 = btcoex_chr_send(&local_20,5);
  }
  else {
    iVar1 = udpsocket_send(&local_20,5);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_000213b6:
  bw_debug(stdout,"rtk_notify_extension_version_to_wifi: udpsocket send error");
  return;
}
