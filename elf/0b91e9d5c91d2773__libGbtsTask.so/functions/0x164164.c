// 功能：实现 CsrBtAvFreeFragments：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0016421c、LAB_001641da，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvFreeFragments
// 地址：0x164164
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvFreeFragments(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;

  iVar1 = __stack_chk_guard;
  piVar5 = (int *)*param_1;
  if (param_2 == 0) {
    if (piVar5 != (int *)0x0) {
      while( true ) {
        iVar3 = piVar5[3];
        while (iVar3 != 0) {
          CsrPmemFree(*(undefined4 *)(iVar3 + 4));
          iVar4 = *(int *)(iVar3 + 8);
          CsrPmemFree(iVar3);
          iVar3 = iVar4;
        }
        piVar2 = (int *)piVar5[2];
        CsrPmemFree(piVar5);
        if (piVar2 == (int *)0x0) break;
        piVar5 = piVar2;
      }
    }
    *param_1 = 0;
  }
  else if (piVar5 != (int *)0x0) {
    if (*piVar5 == param_2) {
      iVar3 = piVar5[3];
      piVar6 = (int *)0x0;
      piVar2 = piVar5;
      if (iVar3 == 0) {
LAB_0016421c:
        *param_1 = piVar5[2];
        piVar2 = piVar5;
        iVar3 = __stack_chk_guard;
      }
      else {
LAB_001641da:
        do {
          CsrPmemFree(*(undefined4 *)(iVar3 + 4));
          iVar4 = *(int *)(iVar3 + 8);
          CsrPmemFree(iVar3);
          iVar3 = iVar4;
        } while (iVar4 != 0);
        piVar5 = (int *)*param_1;
LAB_001641f2:
        iVar3 = __stack_chk_guard;
        bVar7 = piVar5 == piVar2;
        piVar5 = piVar2;
        if (bVar7) goto LAB_0016421c;
        piVar6[2] = piVar2[2];
      }
      if (iVar1 == iVar3) {
        CsrPmemFree(piVar2);
        return;
      }
      goto LAB_0016422a;
    }
    piVar6 = piVar5;
    while (piVar2 = (int *)piVar6[2], piVar2 != (int *)0x0) {
      if (*piVar2 == param_2) {
        iVar3 = piVar2[3];
        if (piVar2[3] != 0) goto LAB_001641da;
        goto LAB_001641f2;
      }
      piVar6 = piVar2;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0016422a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
