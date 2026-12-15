// 功能：实现 CsrBtCmCallbackInvoke：解析输入并执行相应处理流程；调用 CsrBtCmCallbackDelete、CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_00197438、LAB_00197414，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmCallbackInvoke
// 地址：0x1973b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackInvoke(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  if ((undefined4 *)(param_1 + 0x5bc) != (undefined4 *)0x0) {
    piVar1 = (undefined4 *)(param_1 + 0x5bc);
    for (piVar2 = (int *)*(int *)(param_1 + 0x5bc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar6 = (int)(piVar2 + 3);
      iVar7 = 0;
      do {
        if (*(int *)(iVar6 + 8) == 0) break;
        if (param_2 == 0) {
          if (*(ushort *)(iVar6 + -6) == param_3) goto LAB_00197438;
        }
        else if (param_2 == 1) {
          if ((*(ushort *)(iVar6 + -6) == param_3) && (*(ushort *)(iVar6 + -4) == param_4)) {
LAB_00197438:
            *piVar1 = *piVar2;
            (*(code *)piVar2[iVar7 * 5 + 5])(param_1,piVar2,piVar2[0x18]);
            CsrBtCmCallbackDelete(0,piVar2);
            uVar4 = 1;
            goto LAB_00197414;
          }
        }
        else if ((((param_2 == 2) && (*(ushort *)(iVar6 + -6) == param_3)) &&
                 (param_5 != 0 && *(ushort *)(iVar6 + -4) == param_4)) &&
                (iVar5 = CsrBtBdAddrEq(param_5,iVar6), iVar5 != 0)) goto LAB_00197438;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x14;
      } while (iVar7 != 4);
      piVar1 = piVar2;
    }
  }
  uVar4 = 0;
LAB_00197414:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
