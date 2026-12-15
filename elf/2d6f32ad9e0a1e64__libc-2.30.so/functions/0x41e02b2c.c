// 功能：实现 __open64_nocancel：初始化、分配或创建对象并建立所需关联；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__open64_nocancel
// 地址：0x41e02b2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __open64_nocancel(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((param_2 & 0x40) != 0) || (uVar3 = 0, (~param_2 & 0x404000) == 0)) {
    uVar3 = param_3;
  }
  uVar1 = FUN_41d88d10(0xffffff9c,param_1,param_2 | 0x20000,uVar3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return 0xffffffff;
}
