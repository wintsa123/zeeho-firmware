// 功能：实现 CsrBtSdGetServiceRecordHandleIndex：解析输入并执行相应处理流程；调用 __stack_chk_fail，操作全局量 LAB_00190244，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdGetServiceRecordHandleIndex
// 地址：0x19020c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGetServiceRecordHandleIndex(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 0xa0);
  if (piVar4 == (int *)0x0) {
LAB_00190244:
    uVar2 = 0;
  }
  else if (*(ushort *)(param_1 + 0x9e) == 0) {
    uVar2 = 0;
  }
  else {
    if (*piVar4 == param_2) {
      uVar3 = 0;
    }
    else {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        if (*(ushort *)(param_1 + 0x9e) <= uVar5) goto LAB_00190244;
        piVar4 = piVar4 + 1;
      } while (*piVar4 != param_2);
      uVar3 = (undefined2)uVar5;
    }
    *param_3 = uVar3;
    uVar2 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
