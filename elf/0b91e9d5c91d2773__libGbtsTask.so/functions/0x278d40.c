// 功能：实现 att_connect_rsp：初始化、分配或创建对象并建立所需关联；调用 att_conn_find、CsrPmemAlloc、L2CA_AutoConnectRsp、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_connect_rsp
// 地址：0x278d40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_connect_rsp(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_2 + 8);
    uVar5 = 0;
    puVar4 = (undefined2 *)0x0;
    if (iVar3 == 0) {
      puVar4 = (undefined2 *)CsrPmemAlloc(10);
      puVar4[3] = 1;
      iVar3 = *(int *)(param_2 + 8);
      uVar5 = 5;
      *puVar4 = 0x8000;
      puVar4[1] = 0x21;
      puVar4[2] = 0xffff;
      puVar4[4] = 0x3fd;
    }
    L2CA_AutoConnectRsp(*(undefined1 *)(iVar2 + 0x40),*(undefined2 *)(param_2 + 4),iVar3,
                        *(undefined2 *)(iVar2 + 0x42),uVar5,puVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
