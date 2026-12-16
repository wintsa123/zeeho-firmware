// 功能：实现 dm_acl_change_conn_pkt_type_req：处理相关业务逻辑；调用 CsrPmemAlloc、dm_acl_find_by_bd_addr、DM_SendBDADDRCommandComplete、CsrPmemFree、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_change_conn_pkt_type_req
// 地址：0x25edc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_change_conn_pkt_type_req(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  puVar1 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = 0x40f;
  puVar1[3] = *(undefined2 *)(param_1 + 0xc);
  iVar2 = dm_acl_find_by_bd_addr((undefined4 *)(param_1 + 4));
  if (iVar2 == 0) {
    local_24 = *(undefined4 *)(param_1 + 4);
    uStack_20 = *(undefined4 *)(param_1 + 8);
    DM_SendBDADDRCommandComplete(0x353,0x12,&local_24);
    CsrPmemFree(puVar1);
  }
  else {
    puVar1[2] = *(undefined2 *)(iVar2 + 4);
    send_to_hci(puVar1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
