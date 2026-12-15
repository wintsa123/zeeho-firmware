// 功能：实现 FLOW_AbortTX：处理异常、断言或终止执行流程；调用 FLOW_FindLastTransmitted、CH_AbortElement、CsrMblkDestroy、CsrPmemFree、CH_AbortCfm，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FLOW_AbortTX
// 地址：0x2783bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_AbortTX(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *local_28;
  int local_24;

  local_28 = (int *)0x0;
  local_24 = __stack_chk_guard;
  piVar2 = (int *)FLOW_FindLastTransmitted(param_2);
  piVar3 = *(int **)(param_2 + 0x1c);
  piVar4 = piVar3;
  piVar5 = (int *)(param_2 + 0x1c);
  if ((piVar2 != (int *)0x0) && (local_28 = piVar2 + 4, piVar3 == piVar2)) {
    piVar4 = (int *)*piVar3;
    piVar5 = piVar3;
  }
  while (piVar4 != (int *)0x0) {
    uVar1 = *(undefined2 *)(piVar4 + 2);
    *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x18) + -1;
    CH_AbortElement(param_1,uVar1,&local_28);
    *piVar5 = *piVar4;
    CsrMblkDestroy(piVar4[1]);
    CsrPmemFree(piVar4);
    piVar4 = (int *)*piVar5;
  }
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
  CH_AbortCfm(param_1,local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
