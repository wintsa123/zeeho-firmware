// 功能：实现 sigismember：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sigismember
// 地址：0x41d97a6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigismember(sigset_t *__set,int __signo)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = __signo - 1;
  if (__set == (sigset_t *)0x0 || 0x3f < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  return (uint)((1 << (uVar1 & 0x1f) & __set->__val[uVar1 >> 5]) != 0);
}
