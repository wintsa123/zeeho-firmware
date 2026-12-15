// 功能：查询指定 L2CAP CID 的 RFCOMM 信道当前是否可发送：要求通道打开、流控未暂停且 L2CAP 可立即发送。
// 名称：rfcomm_can_send_packet_now
// 地址：0x6c990
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 rfcomm_can_send_packet_now(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)DAT_00162e58;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*(ushort *)(piVar2 + 4) == param_1) break;
    piVar2 = (int *)*piVar2;
  }
  if (*(char *)((int)piVar2 + 0x13) == '\0') {
    return 0;
  }
  if ((int)((uint)*(byte *)(piVar2[3] + 0x13) << 0x1f) < 0) {
    uVar1 = l2cap_can_send_packet_now(*(undefined2 *)(piVar2[3] + 0x10));
    return uVar1;
  }
  return 0;
}
