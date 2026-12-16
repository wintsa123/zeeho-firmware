// 功能：实现 __libc_alloca_cutoff：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__libc_alloca_cutoff
// 地址：0x41dc2cb4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool __libc_alloca_cutoff(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = *(uint *)(iVar1 + -0x21c) >> 2;
  if (uVar2 - 1 < 0x10000) {
    if (*(uint *)(iVar1 + -0x21c) < 4) {
      uVar2 = 0x40000;
    }
  }
  else {
    uVar2 = 0x10000;
  }
  return param_1 <= uVar2;
}
