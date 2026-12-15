// 功能：HID 状态查询命令：读取 hid_kbd_get_state() 并通过 UPRINT 输出 "命令名=值"。
// 名称：cmdHidQueryStatus
// 地址：0x3a078
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cmdHidQueryStatus(unsigned char const*, unsigned short, unsigned short) */

undefined4 cmdHidQueryStatus(uchar *param_1,ushort param_2,ushort param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(uartCmdLineTable + (param_3 & 0x7fff) * 0xc + 4);
  uVar1 = hid_kbd_get_state();
  UPRINT("\r\n%s=%u\r\n",uVar2,uVar1);
  return 0x50;
}
