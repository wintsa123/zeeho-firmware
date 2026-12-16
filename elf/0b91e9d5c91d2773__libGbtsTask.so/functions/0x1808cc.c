// 功能：实现 CsrBtSppAnyStateRegisterDataPathHandleReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtSppMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppAnyStateRegisterDataPathHandleReqHandler
// 地址：0x1808cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAnyStateRegisterDataPathHandleReqHandler(short *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  param_1[1] = *(short *)(*(int *)(param_1 + 0x26) + 2);
  iVar2 = __stack_chk_guard;
  if (*param_1 == -1) {
    *(undefined1 *)((int)param_1 + 0xad) = 1;
    if (iVar1 == iVar2) {
      return;
    }
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    iVar2 = __stack_chk_guard;
    *puVar3 = 0x8010;
    puVar3[1] = 0;
    puVar3[2] = 0xe;
    if (iVar1 == iVar2) {
      CsrBtSppMessagePut(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
