// 功能：实现 rtk_notify_afhmap_to_wifi：处理相关业务逻辑；调用 FUN_0001b100、btcoex_chr_send、udpsocket_send，使用字符串 "afhmap, piconet_id is 0x%x, map type is 0x%x"，根据条件分支处理，包含循环遍历。
// 名称：rtk_notify_afhmap_to_wifi
// 地址：0x1c9a0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_afhmap_to_wifi(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_2a;
  undefined4 local_26;
  undefined2 local_22;

  if (rtk_prof[0xd8] == '\0') {
    return;
  }
  local_2a = rtk_prof._202_4_;
  local_2c = rtk_prof[0xc9];
  local_30 = 0xfd09;
  local_26 = rtk_prof._206_4_;
  local_2d = rtk_prof[200];
  local_2e = 0xd;
  local_22 = rtk_prof._210_2_;
  local_2b = 10;
  FUN_0001b100("afhmap, piconet_id is 0x%x, map type is 0x%x");
  puVar1 = rtk_prof + 0xca;
  do {
    puVar2 = puVar1 + 1;
    FUN_0001b100("afhmap data[%d] is 0x%x",puVar1 + -0x3dd56,*puVar1);
    puVar1 = puVar2;
  } while (puVar2 != rtk_prof + 0xd4);
  if ((int)rtk_prof._196_4_ < 1) {
    if (0 < (int)rtk_prof._192_4_) {
      btcoex_chr_send(&local_30,0x10);
    }
  }
  else {
    udpsocket_send(&local_30,0x10);
  }
  return;
}
