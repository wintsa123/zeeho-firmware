// 功能：实现 CsrBtSdSearchValidateNormalResult：检查条件或比较数据并返回判断结果；调用 CsrBtSdUtilIsUpdatedNameRequired、CsrBtSdUtilConnectCheck、FUN_00191c30、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdSearchValidateNormalResult
// 地址：0x191cfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchValidateNormalResult(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(int *)(param_1 + 100) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = CsrBtSdUtilIsUpdatedNameRequired(param_1,param_2,&local_1d);
    if ((iVar1 == 0) || (iVar1 = CsrBtSdUtilConnectCheck(param_2), iVar1 == 0)) {
      for (piVar3 = *(int **)(param_1 + 0x48); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        FUN_00191c30(piVar3,param_2,local_1d,6);
      }
      uVar2 = 0;
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x40;
    }
    else {
      uVar2 = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
