// 功能：实现 CsrBtSdUtilDLCleanPairedList：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilDLCleanPairedList
// 地址：0x1932a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLCleanPairedList(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  piVar4 = (int *)*(int *)(param_1 + 0x14);
  while (piVar2 = piVar4, piVar2 != (int *)0x0) {
    piVar2[0x2e] = 0;
    *(undefined2 *)(piVar2 + 0x2f) = 0;
    *(undefined2 *)((int)piVar2 + 0xbe) = 0;
    *(undefined2 *)(piVar2 + 0x30) = 0;
    piVar4 = (int *)*piVar2;
    if (piVar2[6] << 0x1e < 0) {
      iVar5 = *(int *)(param_1 + 0x38);
      sVar1 = *(short *)(piVar2 + 0x35);
      piVar2[6] = piVar2[6] & 0xfffffff9;
      *(int *)(param_1 + 0x38) = iVar5 + -1;
      if (sVar1 != 0) {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
      }
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
