// 功能：实现 siginterrupt：处理相关业务逻辑；调用 sigaction，操作全局量 DAT_41e644f0，根据条件分支处理，返回处理结果。
// 名称：siginterrupt
// 地址：0x41d978e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int siginterrupt(int __sig,int __interrupt)

{
  int iVar1;
  uint uVar2;
  sigaction sStack_9c;

  iVar1 = sigaction(__sig,(sigaction *)0x0,&sStack_9c);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    uVar2 = __sig - 1;
    if (__interrupt == 0) {
      sStack_9c.sa_flags = sStack_9c.sa_flags | 0x10000000;
      *(uint *)(&DAT_41e644f0 + (uVar2 >> 5) * 4) =
           *(uint *)(&DAT_41e644f0 + (uVar2 >> 5) * 4) & ~(1 << (uVar2 & 0x1f));
    }
    else {
      sStack_9c.sa_flags = sStack_9c.sa_flags & 0xefffffff;
      *(uint *)(&DAT_41e644f0 + (uVar2 >> 5) * 4) =
           1 << (uVar2 & 0x1f) | *(uint *)(&DAT_41e644f0 + (uVar2 >> 5) * 4);
    }
    iVar1 = sigaction(__sig,&sStack_9c,(sigaction *)0x0);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
