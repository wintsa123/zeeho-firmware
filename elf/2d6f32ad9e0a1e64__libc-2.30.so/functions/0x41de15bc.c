// 功能：实现 opendir：处理相关业务逻辑；调用 coprocessor_movefromRt、__open_nocancel、__fxstat64、FUN_41de14a0、__close_nocancel，根据条件分支处理，返回处理结果。
// 名称：opendir
// 地址：0x41de15bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

DIR * opendir(char *__name)

{
  int iVar1;
  DIR *pDVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_78;

  if (*__name == '\0') {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 2;
    return (DIR *)0x0;
  }
  iVar3 = __open_nocancel(__name,0xa4800);
  if (iVar3 < 0) {
    return (DIR *)0x0;
  }
  iVar1 = __fxstat64(3,iVar3,&sStack_78);
  if (-1 < iVar1) {
    if ((sStack_78.st_mode & 0xf000) == 0x4000) {
      pDVar2 = (DIR *)FUN_41de14a0(iVar3,1,0,&sStack_78);
      return pDVar2;
    }
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x14;
  }
  __close_nocancel(iVar3);
  return (DIR *)0x0;
}
