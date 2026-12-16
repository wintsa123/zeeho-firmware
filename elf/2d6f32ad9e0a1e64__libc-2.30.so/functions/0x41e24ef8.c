// 功能：实现 clntudp_create：初始化、分配或创建对象并建立所需关联；调用 __libc_clntudp_bufcreate，返回处理结果。
// 名称：clntudp_create
// 地址：0x41e24ef8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

CLIENT * clntudp_create(sockaddr_in *__raddr,u_long __program,u_long __version,timeval __wait_resend
                       ,int *__sockp)

{
  CLIENT *pCVar1;

  pCVar1 = (CLIENT *)__libc_clntudp_bufcreate(__raddr);
  return pCVar1;
}
