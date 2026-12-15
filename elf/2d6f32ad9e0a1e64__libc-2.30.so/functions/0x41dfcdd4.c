// 功能：实现 __xmknod：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：__xmknod
// 地址：0x41dfcdd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __xmknod(int __ver,char *__path,__mode_t __mode,__dev_t *__dev)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__ver != 1) || (*(int *)((int)__dev + 4) != 0)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  uVar1 = FUN_41d88d10(__path,__mode);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
