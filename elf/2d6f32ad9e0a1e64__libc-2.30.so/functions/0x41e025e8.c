// 功能：实现 futimens：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：futimens
// 地址：0x41e025e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int futimens(int __fd,timespec *__times)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__fd < 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 9;
    return -1;
  }
  uVar1 = FUN_41d88d10(__fd,0,__times,0);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar2) = iVar3;
  }
  return uVar1;
}
