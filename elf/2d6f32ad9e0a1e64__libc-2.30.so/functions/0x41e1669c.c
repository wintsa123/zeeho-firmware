// 功能：调用 rcmd_af 并返回其结果。
// 名称：rcmd
// 地址：0x41e1669c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rcmd(char **__ahost,ushort __rport,char *__locuser,char *__remuser,char *__cmd,int *__fd2p)

{
  int iVar1;

  iVar1 = rcmd_af(__ahost,__rport,__locuser,__remuser,__cmd,__fd2p,2);
  return iVar1;
}
