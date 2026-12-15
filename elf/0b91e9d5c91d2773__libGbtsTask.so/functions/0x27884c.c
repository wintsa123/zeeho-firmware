// 功能：实现 att_disconnect_req：清理、释放相关资源或注销对象；调用 att_conn_find、att_disconnect、att_disconnect_ind、__stack_chk_fail，操作全局量 LAB_00278894，根据条件分支处理，读写参数对象字段。
// 名称：att_disconnect_req
// 地址：0x27884c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_disconnect_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  if (*(short *)(param_2 + 4) != 0) {
    iVar2 = att_conn_find();
    if (iVar2 != 0) {
      if (iVar1 == __stack_chk_guard) {
        att_disconnect();
        return;
      }
      goto LAB_00278894;
    }
    uVar3 = *(undefined2 *)(param_2 + 4);
  }
  if (iVar1 == __stack_chk_guard) {
    att_disconnect_ind(*(undefined2 *)(param_2 + 2),uVar3,0xff7b);
    return;
  }
LAB_00278894:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
