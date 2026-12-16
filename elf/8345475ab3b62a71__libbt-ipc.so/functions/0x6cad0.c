// 功能：在 RFCOMM 信道上发送数据：检查可发送性、预留 L2CAP 缓冲、复制负载并封装 UIH 头经 rfcomm_send_prepared 发送。
// 名称：rfcomm_send
// 地址：0x6cad0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int rfcomm_send(uint param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *__dest;
  int *piVar2;

  piVar2 = DAT_00162e58;
  if (DAT_00162e58 == (int *)0x0) {
    return 0x77;
  }
  while (*(ushort *)(piVar2 + 4) != param_1) {
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      return 0x77;
    }
  }
  if (*(ushort *)((int)piVar2 + 0x22) < param_3) {
    return 0x78;
  }
  iVar1 = 0x79;
  if (*(char *)((int)piVar2 + 0x13) != '\0') {
    if ((int)((uint)*(byte *)(piVar2[3] + 0x13) << 0x1f) < 0) {
      iVar1 = l2cap_can_send_packet_now(*(undefined2 *)(piVar2[3] + 0x10));
      if (iVar1 == 0) {
        return 0x59;
      }
      rfcomm_reserve_packet_buffer();
      __dest = (void *)rfcomm_get_outgoing_buffer();
      memcpy(__dest,param_2,param_3);
      iVar1 = rfcomm_send_prepared(param_1,param_3);
      if (iVar1 != 0) {
        rfcomm_release_packet_buffer();
      }
    }
    else {
      iVar1 = 0x7a;
    }
  }
  return iVar1;
}
