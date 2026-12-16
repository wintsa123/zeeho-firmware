// 功能：A2DP/AVDTP 关闭清理：根据错误状态断开 L2CAP 连接或清空状态，并上报 A2DP_CLOSED 指示。
// 名称：FUN_00066818
// 地址：0x66818
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00066818(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if ((DAT_00162ca8 - 0x10U < 2) && (DAT_00162cac - 0x10U < 2)) {
    return;
  }
  if (DAT_00162cb0 == 2) {
    if (param_1 == 0) {
      uVar3 = 0x13;
    }
    else {
      uVar3 = 8;
    }
    l2cap_disconnect(DAT_00162cbc,uVar3);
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
