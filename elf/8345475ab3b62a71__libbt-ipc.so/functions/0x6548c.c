// 功能：断开 AVRCP/AVCTP 控制信道：仅当连接状态建立后调用 l2cap_disconnect。
// 名称：lib_avctp_controller_disconnect
// 地址：0x6548c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_disconnect(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  if (DAT_0015ac84 < 4) {
    uVar1 = 0xc;
  }
  else {
    l2cap_disconnect(DAT_0015ac7e,0,DAT_0015ac84,&DAT_0015ac78,in_r3);
    uVar1 = 0;
  }
  return uVar1;
}
