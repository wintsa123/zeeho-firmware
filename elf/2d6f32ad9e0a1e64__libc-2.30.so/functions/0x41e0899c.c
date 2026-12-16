// 功能：实现 pkey_mprotect：处理相关业务逻辑；调用 mprotect、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：pkey_mprotect
// 地址：0x41e0899c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint pkey_mprotect(void *param_1,size_t param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_4 == -1) {
    uVar2 = mprotect(param_1,param_2,param_3);
    return uVar2;
  }
  uVar2 = FUN_41d88d10();
  if (0xfffff000 < uVar2) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar1;
  }
  return uVar2;
}
