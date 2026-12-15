// 功能：实现 CsrBtHfSetCurrentConnIndexFromConnId：设置、写入或发送数据；调用 __stack_chk_fail，操作全局量 LAB_0017e27c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfSetCurrentConnIndexFromConnId
// 地址：0x17e240
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSetCurrentConnIndexFromConnId(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = (uint)*(byte *)(param_1 + 0x42) + (uint)*(byte *)(param_1 + 0x43);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x20) + 8) == param_2) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      iVar4 = *(int *)(param_1 + 0x20);
      do {
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar6) {
          uVar3 = 0;
          goto LAB_0017e27c;
        }
        piVar1 = (int *)(iVar4 + 0xf0);
        iVar4 = iVar4 + 0xe8;
      } while (*piVar1 != param_2);
    }
    *(int *)(param_1 + 0x28) = iVar5;
    uVar3 = 1;
  }
LAB_0017e27c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
