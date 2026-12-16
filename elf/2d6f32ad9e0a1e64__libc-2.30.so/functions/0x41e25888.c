// 功能：调用 __libc_rpc_getport 并返回其结果。
// 名称：pmap_getport
// 地址：0x41e25888
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

u_short pmap_getport(sockaddr_in *__address,u_long __program,u_long __version,u_int __protocol)

{
  u_short uVar1;

  uVar1 = __libc_rpc_getport(__address);
  return uVar1;
}
