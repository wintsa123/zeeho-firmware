// 功能：发送已预留的 ACL 数据包：按句柄校验发送窗口与连接记录，依据 BR/EDR 或 LE 单包上限逐片写入 ACL 头并经传输层发送，全部发完时上报 ACL 完成事件。
// 名称：hci_send_acl_packet
// 地址：0x56b24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_send_acl_packet(undefined2 param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined2 local_2c [10];

  uVar6 = little_endian_read_16(DAT_00159b68 + 0x81,0);
  iVar7 = hci_can_send_prepared_acl_packet_now(uVar6 & 0xfff);
  if (iVar7 == 0) {
    hci_release_packet_buffer();
    return 0x59;
  }
  iVar7 = hci_connection_for_handle(uVar6 & 0xfff);
  if (iVar7 == 0) {
    hci_release_packet_buffer();
    return 0x5a;
  }
  uVar8 = run_loop_get_time_stamp();
  iVar3 = DAT_00159b68;
  *(undefined4 *)(iVar7 + 0x6c) = uVar8;
  *(undefined2 *)(iVar3 + 0x32c) = param_1;
  *(undefined2 *)(iVar3 + 0x32a) = 4;
  uVar6 = (uint)*(ushort *)(DAT_00159b68 + 0x330);
  iVar3 = hci_is_le_connection();
  if ((iVar3 != 0) && (*(ushort *)(DAT_00159b68 + 0x332) != 0)) {
    uVar6 = (uint)*(ushort *)(DAT_00159b68 + 0x332);
  }
  iVar3 = 0;
  do {
    sVar1 = *(short *)(DAT_00159b68 + 0x32a);
    iVar3 = iVar3 + 1;
    uVar11 = (uint)(ushort)(sVar1 - 4);
    uVar10 = (uint)(ushort)(*(short *)(DAT_00159b68 + 0x32c) - sVar1);
    uVar2 = uVar6;
    if (uVar10 <= uVar6) {
      uVar2 = uVar10;
    }
    if (uVar11 != 0) {
      uVar5 = little_endian_read_16(DAT_00159b68 + 0x81,0);
      little_endian_store_16(DAT_00159b68 + 0x81,uVar11,uVar5 & 0xcfff | 0x1000);
    }
    little_endian_store_16(DAT_00159b68 + 0x81,sVar1 + -2,uVar2);
    iVar4 = DAT_00159b68;
    iVar9 = uVar11 + 0x81 + DAT_00159b68;
    *(char *)(iVar7 + 0x14) = *(char *)(iVar7 + 0x14) + '\x01';
    iVar9 = (**(code **)(*(int *)(iVar4 + 4) + 0x18))(2,iVar9,uVar2 + 4);
    iVar4 = DAT_00159b68;
    if (iVar9 != 0) {
      *(char *)(iVar7 + 0x14) = *(char *)(iVar7 + 0x14) + -1;
      iVar7 = DAT_00159b68;
      if (iVar3 == 1) {
        *(undefined2 *)(DAT_00159b68 + 0x32c) = 0;
        *(undefined2 *)(iVar7 + 0x32a) = 0;
        return iVar9;
      }
      return 0;
    }
    if (uVar10 <= uVar6) {
      iVar7 = *(int *)(DAT_00159b68 + 4);
      *(undefined2 *)(DAT_00159b68 + 0x32a) = 0;
      *(undefined2 *)(iVar4 + 0x32c) = 0;
      if (*(int *)(iVar7 + 0x14) == 0) {
        local_2c[0] = 0x60;
        hci_release_packet_buffer();
        hci_emit_event(4,0,local_2c,2);
        return 0;
      }
      return 0;
    }
    *(short *)(DAT_00159b68 + 0x32a) = (short)uVar2 + *(short *)(DAT_00159b68 + 0x32a);
    iVar4 = hci_can_send_prepared_acl_packet_now(*(undefined2 *)(iVar7 + 10));
  } while (iVar4 != 0);
  return 0;
}
