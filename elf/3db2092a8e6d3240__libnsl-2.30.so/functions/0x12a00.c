// 功能：通过过程链接表转发对 svcudp_bufcreate 的调用。
// 名称：svcudp_bufcreate
// 地址：0x12a00
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svcudp_bufcreate(int __sock,u_int __sendsz,u_int __recvsz)

{
  SVCXPRT *pSVar1;

  pSVar1 = svcudp_bufcreate(__sock,__sendsz,__recvsz);
  return pSVar1;
}
