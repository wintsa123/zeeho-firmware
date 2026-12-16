// 功能：实现 att_handle_value_req：解析输入并执行相应处理流程；调用 att_conn_find、att_pkt_create、write_uint16、att_pkt_write、att_pkt_send，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_value_req
// 地址：0x27b830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_value_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  iVar2 = (int)uVar4;
  if (iVar2 != 0) {
    if ((*(ushort *)(param_2 + 8) & 1) == 0) {
      uVar3 = 0x1b;
    }
    else {
      if ((int)((uint)*(ushort *)(iVar2 + 0x10) << 0x18) < 0) goto joined_r0x0027b8aa;
      uVar3 = 0x1d;
    }
    att_pkt_create(iVar2,uVar3);
    write_uint16(iVar2 + 0x30,*(undefined2 *)(param_2 + 6));
    att_pkt_write(iVar2,*(undefined4 *)(param_2 + 0xc),*(undefined2 *)(param_2 + 10));
    uVar4 = att_pkt_send(iVar2);
  }
joined_r0x0027b8aa:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar1);
  }
  att_handle_value_cfm(*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4));
  return;
}
