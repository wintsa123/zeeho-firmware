// 功能：关闭 HCI 电源：回调传输层关闭钩子、清空 HCI 连接与状态区并取消运行循环消息。
// 名称：FUN_00056238
// 地址：0x56238
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00056238(void)

{
  int *__s;
  code *pcVar1;

  DAT_00159b68[0x1c] = 0;
  bw_debug(0,"hci_power_control_off");
  if ((DAT_00159b68[1] != 0) && (pcVar1 = *(code **)(DAT_00159b68[1] + 8), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  if ((*DAT_00159b68 != 0) && (pcVar1 = *(code **)(*DAT_00159b68 + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  __s = DAT_00159b68 + 0xd4;
  DAT_00159b68[0xd3] = 0;
  memset(__s,0,0x354);
  libMessageCancel(0,0);
  return;
}
