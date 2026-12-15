// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_41e02a08
// 地址：0x41e02a08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e02a08(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_10;
  uint uStack_c;

  if (param_2 != 9) {
    uVar1 = FUN_41d88d10();
    if (0xfffff000 < uVar1) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar3) = iVar2;
    }
    return uVar1;
  }
  uVar1 = FUN_41d88d10(param_1,0x10,&local_10);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    return 0xffffffff;
  }
  if (local_10 == 2) {
    uStack_c = -uStack_c;
  }
  return uStack_c;
}
