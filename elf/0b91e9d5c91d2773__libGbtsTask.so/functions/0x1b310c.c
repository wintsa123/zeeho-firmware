// 功能：实现 CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle：解析输入并执行相应处理流程；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001b314c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle
// 地址：0x1b310c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle
               (int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = *(int **)(param_1 + 0x5d8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = piVar3[3];
    if (((iVar2 != 0) && (*(ushort *)(iVar2 + 0xae) == param_3)) &&
       (iVar2 = CsrBtBdAddrEq(param_2,iVar2 + 0x10), iVar2 != 0)) goto LAB_001b314c;
  }
  piVar3 = (int *)0x0;
LAB_001b314c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
