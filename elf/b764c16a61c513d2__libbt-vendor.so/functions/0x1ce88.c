// 功能：实现 rtk_notify_regester_to_wifi：处理相关业务逻辑；调用 FUN_0001b100、btcoex_chr_send、udpsocket_send，使用字符串 "bt register, register type is %x"，根据条件分支处理，读写参数对象字段。
// 名称：rtk_notify_regester_to_wifi
// 地址：0x1ce88
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_regester_to_wifi(undefined4 *param_1)

{
  undefined2 local_24;
  undefined1 local_22;
  undefined4 local_21;
  undefined4 local_1d;
  undefined1 local_19;

  if (rtk_prof[0xd8] == '\0') {
    return;
  }
  local_21 = *param_1;
  local_1d = param_1[1];
  local_19 = *(undefined1 *)(param_1 + 2);
  local_24 = 0xfd0a;
  local_22 = 9;
  FUN_0001b100("bt register, register type is %x",*(undefined1 *)param_1);
  FUN_0001b100("bt register, register offset is %x",param_1[1]);
  FUN_0001b100("bt register, register value is %x",param_1[2]);
  if ((int)rtk_prof._196_4_ < 1) {
    if (0 < (int)rtk_prof._192_4_) {
      btcoex_chr_send(&local_24,0xc);
    }
  }
  else {
    udpsocket_send(&local_24,0xc);
  }
  return;
}
