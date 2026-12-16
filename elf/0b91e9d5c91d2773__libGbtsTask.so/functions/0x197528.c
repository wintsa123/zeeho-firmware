// 功能：实现 CsrBtCmCallbackDispatchSimple：解析输入并执行相应处理流程；调用 CsrBtCmCallbackInvoke、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_00197578，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmCallbackDispatchSimple
// 地址：0x197528
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackDispatchSimple(int param_1,short *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  CsrBtCmCallbackInvoke(param_1,1,4,*param_2,0,param_2);
  if (param_1 != -0x5bc) {
    for (piVar3 = *(int **)(param_1 + 0x5bc); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      piVar2 = piVar3;
      do {
        if (*(int *)((int)piVar2 + 0x14) == 0) break;
        if (((*(short *)((int)piVar2 + 6) == 4) && (*(short *)((int)piVar2 + 8) == *param_2)) &&
           (piVar3[0x17] != 0)) {
          CsrSchedMessagePut(*(undefined2 *)(piVar3 + 0x15),*(undefined2 *)((int)piVar3 + 0x56));
          piVar3[0x17] = 0;
          goto LAB_00197578;
        }
        piVar2 = (int *)((int)piVar2 + 0x14);
      } while (piVar2 != piVar3 + 0x14);
    }
  }
LAB_00197578:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
