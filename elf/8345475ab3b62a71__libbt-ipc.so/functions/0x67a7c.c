// 功能：建立 A2DP/AVDTP 信令信道：分配控制块、注册打开超时，向对端 PSM 创建 L2CAP 连接并上报打开中事件。
// 名称：lib_avdtp_connect
// 地址：0x67a7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_connect(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  if ((DAT_00162c98 == param_2) && (DAT_00162ca4 == 0)) {
    DAT_00162cb4 = *param_1;
    DAT_00162cb8 = *(undefined2 *)(param_1 + 1);
    iVar1 = l2cap_create_channel(0x668dd,param_1,0x19,0x100,&DAT_00162cba);
    if (iVar1 == 0) {
      if (DAT_00162ca4 != 1) {
        DAT_00162ca4 = 1;
        if (DAT_00162c98 == 1) {
          libMessageSendLater(&DAT_00065f49,0,20000);
        }
        else {
          libMessageSendLater(0x6609d,0,10000);
        }
        puVar2 = (undefined1 *)btMalloc(10);
        if ((puVar2 != (undefined1 *)0x0) &&
           (iVar1 = blueware_create_event
                              (puVar2,BLUEWARE_A2DP_OPENING_IND_STRUCT,DAT_00162c98,&DAT_00162cb4),
           iVar1 != 0)) {
          (*blueware_evt_cb)(*puVar2,puVar2 + 1,9);
          btFree(puVar2);
        }
      }
      return 1;
    }
  }
  return 0;
}
