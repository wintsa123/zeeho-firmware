// 功能：实现 brk：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：brk
// 地址：0x41e0352c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int brk(void *__addr)

{
  uint uVar1;
  undefined4 in_r1;
  int extraout_r2;
  int iVar2;
  uint extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(__addr,in_r1,&__DT_PLTGOT,__addr);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    **(undefined4 **)(extraout_r2 + 0x108) = 0xffffffff;
    return 0;
  }
  **(uint **)(extraout_r2 + 0x108) = uVar1;
  if (uVar1 < extraout_r3) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
    return -1;
  }
  return 0;
}
