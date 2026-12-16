// 功能：实现 CsrBtGattAppDbFindNextCharacWithProperty：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst、__stack_chk_fail，操作全局量 LAB_002cfa66、LAB_002cfa56，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattAppDbFindNextCharacWithProperty
// 地址：0x2cf9f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppDbFindNextCharacWithProperty(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar4 = (int *)*param_1;
  if ((int *)*param_2 == (int *)0x0) {
    piVar3 = (int *)CsrCmnListElementGetFirst(piVar4 + 8);
  }
  else {
    piVar3 = *(int **)*param_2;
  }
  if (piVar4 == (int *)0x0) {
LAB_002cfa66:
    *param_1 = 0;
    uVar2 = 0;
    *param_2 = 0;
LAB_002cfa56:
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar2);
    }
    return;
  }
  do {
    if (piVar3 != (int *)0x0) {
      if (param_3 == 0 || (param_3 & ~(uint)*(byte *)((int)piVar3 + 10)) == 0) {
LAB_002cfa50:
        uVar2 = 1;
        *param_1 = (int)piVar4;
        *param_2 = (int)piVar3;
        goto LAB_002cfa56;
      }
      while (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0) {
        if ((param_3 & ~(uint)*(byte *)((int)piVar3 + 10)) == 0) goto LAB_002cfa50;
      }
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) goto LAB_002cfa66;
    piVar3 = (int *)CsrCmnListElementGetFirst(piVar4 + 8);
  } while( true );
}
