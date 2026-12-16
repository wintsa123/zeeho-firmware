// 功能：关闭当前 A2DP/AVDTP 流与信道：断开活动 L2CAP 信道、清状态并上报 A2DP_CLOSED 指示。
// 名称：FUN_000661fc
// 地址：0x661fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000661fc(void)

{
  undefined1 *puVar1;
  int iVar2;

  if ((DAT_00162ca8 - 0x10U < 2) && (DAT_00162cac - 0x10U < 2)) {
    return;
  }
  if (DAT_00162cb0 == 2) {
    l2cap_disconnect(DAT_00162cbc,0x13);
  }
  else if (DAT_00162cb0 != 0) {
    DAT_00162cb0 = 0;
  }
  if (DAT_00162ca8 != 0) {
    DAT_00162ca8 = 0;
    puVar1 = (undefined1 *)btMalloc(0xc);
    if ((puVar1 != (undefined1 *)0x0) &&
       (iVar2 = blueware_create_event
                          (puVar1,BLUEWARE_A2DP_CLOSED_IND_STRUCT,DAT_00162c98,&DAT_00162cb4,0,
                           DAT_00162cc4), iVar2 != 0)) {
      (*blueware_evt_cb)(*puVar1,puVar1 + 1,0xb);
      btFree(puVar1);
      return;
    }
  }
  return;
}
