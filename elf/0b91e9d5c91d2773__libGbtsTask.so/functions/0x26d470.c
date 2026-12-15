// 功能：实现 CH_AbortElement：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、L2CA_BuildDataWriteCfm、L2CA_PutMessage、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_AbortElement
// 地址：0x26d470
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_AbortElement(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0x18);
  L2CA_BuildDataWriteCfm(param_1,param_2,0,0x821,iVar2);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  piVar4 = (int *)*param_3;
  if (piVar4 == (int *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      L2CA_PutMessage(*(undefined2 *)(iVar2 + 2),5,iVar2);
      return;
    }
  }
  else {
    iVar3 = *piVar4;
    if (*piVar4 != 0) {
      while (*(int *)(iVar3 + 0x14) != 0) {
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      piVar4 = (int *)(iVar3 + 0x14);
    }
    *piVar4 = iVar2;
    *param_3 = iVar2 + 0x14;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
