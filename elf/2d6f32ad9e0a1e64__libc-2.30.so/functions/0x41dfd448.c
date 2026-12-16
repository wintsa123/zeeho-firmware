// 功能：实现 openat64：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，返回处理结果。
// 名称：openat64
// 地址：0x41dfd448
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int openat64(int __fd,char *__file,int __oflag,...)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__oflag & 0x40U) == 0) && ((~__oflag & 0x404000U) != 0)) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)(iVar4 + -0x4c0);
    in_r3 = 0;
  }
  else {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)(iVar4 + -0x4c0);
  }
  if (iVar3 == 0) {
    uVar1 = FUN_41d88d10(__fd,__file,__oflag | 0x20000);
    if (0xfffff000 < uVar1) {
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar3;
    }
  }
  else {
    uVar2 = FUN_41dc335c();
    uVar1 = FUN_41d88d10(__fd,__file,__oflag | 0x20000,in_r3);
    if (0xfffff000 < uVar1) {
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar3;
    }
    FUN_41dc33cc(uVar2);
  }
  return uVar1;
}
