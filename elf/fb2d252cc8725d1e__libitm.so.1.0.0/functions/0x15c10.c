// 功能：实现 _ITM_commitTransaction：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00015914、FUN_00015a88，根据条件分支处理。
// 名称：_ITM_commitTransaction
// 地址：0x15c10
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_commitTransaction(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *puVar2;
  iVar1 = FUN_00015914(uVar3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00015a88(uVar3,5,0);
  }
  return;
}
