// 功能：实现 isfdtype：处理相关业务逻辑；调用 coprocessor_movefromRt、__fxstat64，根据条件分支处理，返回处理结果。
// 名称：isfdtype
// 地址：0x41e093f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isfdtype(int __fd,int __fdtype)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_78;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  uVar1 = __fxstat64(3,__fd,&sStack_78);
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  if (uVar1 == 0) {
    uVar1 = (uint)((sStack_78.st_mode & 0xf000) == __fdtype);
  }
  return uVar1;
}
