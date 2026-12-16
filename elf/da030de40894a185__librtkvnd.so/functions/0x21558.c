// 功能：实现 rtk_notify_btcoex_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、btcoex_chr_send、udpsocket_send、bw_debug，使用字符串 "btcoex, opcode is 0x%x, status is 0x%x"，并访问全局量 LAB_000215c0，根据条件分支处理。
// 名称：rtk_notify_btcoex_to_wifi
// 地址：0x21558
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_btcoex_to_wifi(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;

  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_1d = (undefined1)param_1;
  local_20 = 0xfd07;
  local_1c = param_2 != 0;
  local_1e = 2;
  FUN_0001f620("btcoex, opcode is 0x%x, status is 0x%x",param_1);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_000215c0;
    iVar1 = btcoex_chr_send(&local_20,5);
  }
  else {
    iVar1 = udpsocket_send(&local_20,5);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_000215c0:
  bw_debug(stdout,"rtk_notify_btcoex_to_wifi: udpsocket send error");
  return;
}
