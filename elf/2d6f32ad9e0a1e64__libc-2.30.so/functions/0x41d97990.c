// 功能：实现 sigfillset：处理相关业务逻辑；调用 coprocessor_movefromRt、memset，根据条件分支处理，返回处理结果。
// 名称：sigfillset
// 地址：0x41d97990
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigfillset(sigset_t *__set)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__set == (sigset_t *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  memset(__set->__val + 1,0xff,0x7c);
  __set->__val[0] = 0x7fffffff;
  __set->__val[1] = 0xfffffffe;
  return 0;
}
