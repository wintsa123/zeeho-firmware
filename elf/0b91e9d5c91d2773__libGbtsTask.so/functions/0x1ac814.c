// 功能：实现 CsrBtCmRfcFindRfcConnElementFromDeviceAddrConnectedSRequestedMode：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001ac85c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRfcFindRfcConnElementFromDeviceAddrConnectedSRequestedMode
// 地址：0x1ac814
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcFindRfcConnElementFromDeviceAddrConnectedSRequestedMode
               (int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = *(int **)(param_1 + 0x5f8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = piVar3[3];
    if ((((iVar2 != 0) && (*(int *)(iVar2 + 4) == 0x19)) &&
        (iVar2 = CsrBtBdAddrEq(param_2,iVar2 + 0x38), iVar2 != 0)) &&
       (*(byte *)(piVar3[3] + 0x4d) == param_3)) goto LAB_001ac85c;
  }
  piVar3 = (int *)0x0;
LAB_001ac85c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
