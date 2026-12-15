// 功能：实现 _ITM_commitTransactionEH：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00015914、FUN_00015a88，根据条件分支处理，读写参数对象字段。
// 名称：_ITM_commitTransactionEH
// 地址：0x15c38
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_commitTransactionEH(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
  iVar1 = FUN_00015914(iVar3);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0xfc) = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_00015a88(iVar3,5,0);
  }
  return;
}
