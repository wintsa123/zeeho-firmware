// 功能：通过过程链接表转发对 clnttcp_create 的调用。
// 名称：clnttcp_create
// 地址：0x12e4c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clnttcp_create(sockaddr_in *__raddr,u_long __prog,u_long __version,int *__sockp,
                       u_int __sendsz,u_int __recvsz)

{
  CLIENT *pCVar1;

  pCVar1 = clnttcp_create(__raddr,__prog,__version,__sockp,__sendsz,__recvsz);
  return pCVar1;
}
