// 功能：实现 CsrBtUtilSdrInsertSdrLength：设置、写入或发送数据；调用 CsrBtUtilBllGetEntryPtrFromIndexEx、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdrInsertSdrLength
// 地址：0x28d4cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertSdrLength(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    if (param_3 == 0) {
      if (*piVar2 != 0) {
        CsrPmemFree();
        *piVar2 = 0;
      }
    }
    else if ((short *)*piVar2 == (short *)0x0) {
      param_3 = 0;
    }
    else {
      *(short *)*piVar2 = (short)param_3 + -2;
    }
    uVar3 = 1;
    *(short *)(piVar2 + 1) = (short)param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
