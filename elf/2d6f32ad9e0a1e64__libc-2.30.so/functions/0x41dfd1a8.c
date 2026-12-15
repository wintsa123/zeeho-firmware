// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，返回处理结果。
// 名称：open
// 地址：0x41dfd1a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int open(char *__file,int __oflag,...)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r2;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__oflag & 0x40U) == 0) && ((~__oflag & 0x404000U) != 0)) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *(int *)(iVar4 + -0x4c0);
    in_r2 = 0;
  }
  else {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *(int *)(iVar4 + -0x4c0);
  }
  if (iVar1 == 0) {
    uVar2 = FUN_41d88d10(0xffffff9c);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
    }
  }
  else {
    uVar3 = FUN_41dc335c();
    uVar2 = FUN_41d88d10(0xffffff9c,__file,__oflag,in_r2);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
    }
    FUN_41dc33cc(uVar3);
  }
  return uVar2;
}
