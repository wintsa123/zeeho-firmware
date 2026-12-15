// 功能：实现 sigisemptyset：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigisemptyset
// 地址：0x41d97b34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigisemptyset(sigset_t *__set)

{
  int iVar1;
  ulong *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__set == (sigset_t *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  if (__set->__val[0x1f] == 0) {
    puVar2 = __set->__val + 0x1f;
    while (puVar2 = puVar2 + -1, *puVar2 == 0) {
      if ((sigset_t *)puVar2 == __set) {
        return 1;
      }
    }
  }
  return 0;
}
