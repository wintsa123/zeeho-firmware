// 功能：实现 rtk_notify_btpatch_version_to_wifi：处理相关业务逻辑；调用 FUN_0001b100、btcoex_chr_send、udpsocket_send，使用字符串 "btpatch_version, length is 0x%x, hci_reversio…"，根据条件分支处理。
// 名称：rtk_notify_btpatch_version_to_wifi
// 地址：0x1c924
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_btpatch_version_to_wifi(void)

{
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;

  if (rtk_prof[0xd8] == '\0') {
    return;
  }
  local_1b = rtk_prof[0xd6];
  local_1c = rtk_prof[0xd5];
  local_1a = rtk_prof[0xd7];
  local_1e = 4;
  local_1d = rtk_prof[0xd4];
  local_20 = 0xfd08;
  FUN_0001b100("btpatch_version, length is 0x%x, hci_reversion is 0x%x, lmp_subversion is %x");
  if ((int)rtk_prof._196_4_ < 1) {
    if (0 < (int)rtk_prof._192_4_) {
      btcoex_chr_send(&local_20,7);
    }
  }
  else {
    udpsocket_send(&local_20,7);
  }
  return;
}
