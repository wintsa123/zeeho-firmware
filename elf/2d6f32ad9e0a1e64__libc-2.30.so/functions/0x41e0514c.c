// 功能：实现 futimesat：处理相关业务逻辑；调用 futimes、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：futimesat
// 地址：0x41e0514c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int futimesat(int __fd,char *__file,timeval *__tvp)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__file == (char *)0x0) {
    iVar2 = futimes(__fd,__tvp);
    return iVar2;
  }
  uVar1 = FUN_41d88d10();
  if (0xfffff000 < uVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar2;
  }
  return uVar1;
}
