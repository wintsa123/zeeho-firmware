// 功能：实现 sigdelset：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sigdelset
// 地址：0x41d97a18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigdelset(sigset_t *__set,int __signo)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = __signo - 1;
  if ((__set == (sigset_t *)0x0 || 0x3f < uVar3) || (__signo - 0x20U < 2)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  }
  else {
    __set->__val[uVar3 >> 5] = __set->__val[uVar3 >> 5] & ~(1 << (uVar3 & 0x1f));
    iVar1 = 0;
  }
  return iVar1;
}
