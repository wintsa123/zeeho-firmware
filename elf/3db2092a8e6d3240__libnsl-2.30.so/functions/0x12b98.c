// 功能：通过过程链接表转发对 svctcp_create 的调用。
// 名称：svctcp_create
// 地址：0x12b98
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svctcp_create(int __sock,u_int __sendsize,u_int __recvsize)

{
  SVCXPRT *pSVar1;

  pSVar1 = svctcp_create(__sock,__sendsize,__recvsize);
  return pSVar1;
}
