// 功能：实现 __lxstat64：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__lxstat64
// 地址：0x41dfcbfc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __lxstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(__filename,__stat_buf);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
