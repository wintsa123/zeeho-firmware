// 功能：实现 dm_ble_update_connection_parameters_req：设置、写入或发送数据；调用 dm_acl_find_by_tbdaddr_acl_type、send_dm_ble_update_connection_parameters_cfm、L2CA_ConnUpdateReq、CsrMemDup、dm_acl_send_to_hci_with_handle，操作全局量 LAB_00263d4e，根据条件分支处理，读写参数对象字段。
// 名称：dm_ble_update_connection_parameters_req
// 地址：0x263c90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_update_connection_parameters_req(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = param_1 + 8;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(iVar4,1);
  if (((iVar2 == 0) || (*(char *)(iVar2 + 0x18) != '\x03')) || (*(int *)(iVar2 + 0x38) != 0)) {
    if (iVar1 == __stack_chk_guard) {
      send_dm_ble_update_connection_parameters_cfm(0xc,iVar4);
      return;
    }
  }
  else {
    if ((int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x1f) < 0) {
      if (((-1 < (int)((uint)(ushort)LYMCB._26_2_ << 0x12)) ||
          (-1 < (int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x1a))) || (((byte)LYMCB[0] & 0x1f) < 5)) {
        L2CA_ConnUpdateReq(DM_IFACEQUEUE,iVar4,*(undefined2 *)(param_1 + 0x14),
                           *(undefined2 *)(param_1 + 0x16),*(undefined2 *)(param_1 + 0x18),
                           *(undefined2 *)(param_1 + 0x1a));
        if (iVar1 == __stack_chk_guard) {
          return;
        }
        goto LAB_00263d4e;
      }
      uVar3 = CsrMemDup(param_1,0x20);
      *(undefined4 *)(iVar2 + 0x38) = uVar3;
    }
    iVar4 = CsrMemDup(param_1,0x20);
    bVar5 = iVar1 == __stack_chk_guard;
    *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(iVar2 + 4);
    if (bVar5) {
      dm_acl_send_to_hci_with_handle(iVar4,0x2013);
      return;
    }
  }
LAB_00263d4e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
