// 功能：停止连接器：清除指定 profile 掩码并取消相关 0x20/0x1f/0x18 消息，若仍有其他 profile 待连接则重新发起连接器。
// 名称：app_stop_connector
// 地址：0x40b5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_stop_connector(uint param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    MessageCancel(0x20);
    MessageCancel(0x1f);
    uVar2 = 0;
  }
  else {
    if ((int)(param_1 << 0x1c) < 0) {
      MessageCancel(0x20);
      MessageCancel(0x1f);
    }
    uVar2 = (uint)(ushort)theAPP._22_2_ & ~param_1;
  }
  theAPP._22_2_ = (short)uVar2;
  bw_debug(0,"%s,%04x,%04x","app_stop_connector",param_1,uVar2);
  if (theAPP._22_2_ == 0) {
    MessageCancel(0x18);
    theAPP._22_8_ = 0;
    theAPP._30_2_ = ZEXT12(*(byte *)(theAPP._0_4_ + 0xbf));
  }
  else {
    iVar1 = mem_is_zero(0xfc658,6);
    if ((iVar1 == 0) && ((theAPP._24_4_ != -1 || (theAPP._28_2_ != -1)))) {
      app_start_connector(0xfc658,theAPP._22_2_,1000);
      return;
    }
  }
  return;
}
