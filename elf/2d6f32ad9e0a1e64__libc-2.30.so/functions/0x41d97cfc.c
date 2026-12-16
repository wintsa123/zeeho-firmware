// 功能：实现 sigqueue：处理相关业务逻辑；调用 memset、getpid、getuid、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sigqueue
// 地址：0x41d97cfc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigqueue(__pid_t __pid,int __sig,sigval __val)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_98;
  undefined1 auStack_94 [4];
  undefined4 local_90;
  __pid_t local_8c;
  __uid_t local_88;
  sigval local_84;

  memset(auStack_94,0,0x7c);
  local_90 = 0xffffffff;
  local_98 = __sig;
  local_8c = getpid();
  local_88 = getuid();
  local_84.sival_int = __val.sival_int;
  uVar1 = FUN_41d88d10(__pid,__sig,&local_98);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
