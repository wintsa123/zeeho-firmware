// 功能：实现 sigwait：处理相关业务逻辑；调用 coprocessor_movefromRt、__sigtimedwait，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigwait
// 地址：0x420fe8c4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sigwait(sigset_t *__set,int *__sig)

{
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_98 [33];

  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    iVar1 = __sigtimedwait(__set,local_98,0);
    if (-1 < iVar1) {
      *__sig = local_98[0];
      return 0;
    }
  } while (*piVar2 == 4);
  return *piVar2;
}
