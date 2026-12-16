// 功能：调用 svcudp_bufcreate 并返回其结果。
// 名称：svcudp_create
// 地址：0x41e26a20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

SVCXPRT * svcudp_create(int __sock)

{
  SVCXPRT *pSVar1;

  pSVar1 = svcudp_bufcreate(__sock,0x2260,0x2260);
  return pSVar1;
}
