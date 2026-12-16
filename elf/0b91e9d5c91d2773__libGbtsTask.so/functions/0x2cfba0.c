// 功能：实现 CsrBtGattAppDbFindNextCharacDescriptor：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst、__stack_chk_fail，操作全局量 LAB_002cfbda，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattAppDbFindNextCharacDescriptor
// 地址：0x2cfba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppDbFindNextCharacDescriptor(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)*param_2;
  piVar5 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)CsrCmnListElementGetFirst(piVar5 + 9);
  }
  if (piVar5 == (int *)0x0) {
LAB_002cfbda:
    uVar3 = 0;
    *param_2 = 0;
    *param_1 = 0;
  }
  else {
    iVar4 = *piVar2;
    while (iVar4 == 0) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) goto LAB_002cfbda;
      piVar2 = (int *)CsrCmnListElementGetFirst(piVar5 + 9);
      iVar4 = *piVar2;
    }
    *param_1 = (int)piVar5;
    uVar3 = 1;
    *param_2 = iVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
