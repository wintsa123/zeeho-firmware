// 功能：实现 att_handle_value_rsp：解析输入并执行相应处理流程；调用 att_conn_find、att_pkt_create、att_pkt_send、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_value_rsp
// 地址：0x27cfb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_value_rsp(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if ((iVar2 == 0) || (-1 < *(short *)(iVar2 + 0x10))) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    att_pkt_create(iVar2,0x1e);
    if (iVar1 == __stack_chk_guard) {
      att_pkt_send(iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
