// 功能：实现 sigtimedwait：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sigtimedwait
// 地址：0x41d97c58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigtimedwait(sigset_t *__set,siginfo_t *__info,timespec *__timeout)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar5;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar3 + -0x4c0) == 0) {
    uVar5 = FUN_41d88d10(__set,__info,__timeout,8);
    uVar2 = (uint)uVar5;
    if (0xfffff000 < uVar2) {
      *(uint *)((undefined *)0x8 + iVar3) = -uVar2;
      return -1;
    }
    bVar4 = false;
    if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
      bVar4 = true;
    }
  }
  else {
    uVar1 = FUN_41dc335c();
    uVar2 = FUN_41d88d10(__set,__info,__timeout,8);
    if (0xfffff000 < uVar2) {
      *(uint *)((undefined *)0x8 + iVar3) = -uVar2;
      FUN_41dc33cc(uVar1);
      return -1;
    }
    bVar4 = __info != (siginfo_t *)0x0;
    FUN_41dc33cc(uVar1);
  }
  if ((bVar4) && (__info->si_code == -6)) {
    __info->si_code = 0;
  }
  return uVar2;
}
