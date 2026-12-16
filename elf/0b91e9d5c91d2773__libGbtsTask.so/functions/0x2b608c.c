// 功能：实现 CsrCmnListElementAddFirst：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrCmnListElementAddFirst
// 地址：0x2b608c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListElementAddFirst(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrPmemAlloc(param_2);
  iVar3 = *param_1;
  piVar2[1] = 0;
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    param_1[1] = (int)piVar2;
  }
  else {
    *(int **)(iVar3 + 4) = piVar2;
  }
  *param_1 = (int)piVar2;
  param_1[2] = param_1[2] + 1;
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(piVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2);
  }
  return;
}
