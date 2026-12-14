// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __mprotect、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420f4fbc
// 地址：0x420f4fbc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_420f4fbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = *(int *)(param_1 + 0x2a8);
  iVar2 = __mprotect(*(int *)(param_1 + 0x2a0) + iVar2,*(int *)(param_1 + 0x2a4) - iVar2,7,iVar2,
                     param_4);
  if (iVar2 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *puVar1;
}
