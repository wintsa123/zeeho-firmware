// 功能：实现 CsrBtScSetSecurityModeReqHandler：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSetSecurityModeReqHandler
// 地址：0x18a368
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetSecurityModeReqHandler(undefined2 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 == '\x01') {
    iVar5 = *(int *)(param_1 + 0x10);
    uVar2 = *(undefined2 *)(iVar5 + 2);
    *(undefined1 *)(param_1 + 10) = 1;
    *(undefined1 *)(param_1 + 2) = 7;
    *param_1 = uVar2;
    *(undefined1 *)(param_1 + 0x16) = 0;
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *puVar4 = 9;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(iVar5 + 4);
    *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(param_1 + 0x17);
    CsrBtCmPutMessageDownstream();
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar1 == '\x01');
  }
  return;
}
