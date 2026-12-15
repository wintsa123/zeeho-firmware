// 功能：实现 att_conn_add：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_conn_add
// 地址：0x2785d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_conn_add(int param_1,undefined2 param_2)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x44);
  puVar2 = memset(__s,0,0x44);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    *(undefined2 *)(puVar2 + 1) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
