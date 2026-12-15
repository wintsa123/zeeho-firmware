// 功能：实现 getpriority：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：getpriority
// 地址：0x41e0344c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getpriority(__priority_which_t __which,id_t __who)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(__which);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    return -1;
  }
  if (-1 < (int)uVar1) {
    uVar1 = 0x14 - uVar1;
  }
  return uVar1;
}
