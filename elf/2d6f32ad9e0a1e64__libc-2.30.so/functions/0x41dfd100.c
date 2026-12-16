// 功能：实现 fchmodat：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：fchmodat
// 地址：0x41dfd100
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fchmodat(int __fd,char *__file,__mode_t __mode,int __flag)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__flag & 0xfffffeffU) != 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return -1;
  }
  if (__flag << 0x17 < 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x5f;
    return -1;
  }
  uVar1 = FUN_41d88d10(__fd);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar2) = iVar3;
  }
  return uVar1;
}
