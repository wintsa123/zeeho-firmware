// 功能：发送 RFCOMM 通道打开结果指示，并在通道可发送且还有信用时补发 MORE_SPACE 指示。
// 名称：FUN_0006aac0
// 地址：0x6aac0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006aac0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  if ((*(int *)(param_1 + 4) != 0) &&
     (puVar2 = (undefined1 *)btMalloc(0x13), puVar2 != (undefined1 *)0x0)) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar1 = blueware_create_event
                      (puVar2,BLUEWARE_RFC_CHAN_OPEND_IND_STRUCT,param_2,iVar1 + 0x14,
                       *(undefined2 *)(iVar1 + 0x1a),(int)(uint)*(byte *)(param_1 + 0x12) >> 1,
                       *(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x22),
                       *(undefined2 *)(iVar1 + 0x10));
    if (iVar1 != 0) {
      (**(code **)(param_1 + 4))(*puVar2,*(undefined2 *)(param_1 + 0x10),puVar2 + 1,0x12);
      btFree(puVar2);
    }
  }
  if ((((param_2 == 0) && (*(char *)(param_1 + 0x13) != '\0')) &&
      ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x13) << 0x1f) < 0)) &&
     (((iVar1 = l2cap_can_send_packet_now(*(undefined2 *)(*(int *)(param_1 + 0xc) + 0x10)),
       iVar1 != 0 && (*(int *)(param_1 + 4) != 0)) &&
      ((puVar2 = (undefined1 *)btMalloc(5), puVar2 != (undefined1 *)0x0 &&
       (iVar1 = blueware_create_event
                          (puVar2,BLUEWARE_RFC_MORE_SPACE_IND_STRUCT,*(undefined2 *)(param_1 + 0x10)
                          ), iVar1 != 0)))))) {
    (**(code **)(param_1 + 4))(*puVar2,*(undefined2 *)(param_1 + 0x10),puVar2 + 1,4);
    btFree(puVar2);
    return;
  }
  return;
}
