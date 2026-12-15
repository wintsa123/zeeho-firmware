// 功能：实现 pmap_set：设置、写入或发送数据；调用 FUN_41e1f518、clntudp_bufcreate、dcgettext、clnt_perror，使用字符串 "Cannot register service"，根据条件分支处理，返回处理结果。
// 名称：pmap_set
// 地址：0x41e1f590
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t pmap_set(u_long __program,u_long __vers,int __protocol,u_short __port)

{
  int iVar1;
  CLIENT *__clnt;
  clnt_stat cVar2;
  char *__msg;
  int local_48;
  bool_t local_44;
  sockaddr_in sStack_40;
  u_long local_30;
  u_long local_2c;
  int local_28;
  uint uStack_24;

  local_48 = -1;
  iVar1 = FUN_41e1f518(&sStack_40);
  if (iVar1 != 0) {
    __clnt = clntudp_bufcreate(&sStack_40,100000,2,(timeval)0x5,&local_48,400,400);
    if (__clnt != (CLIENT *)0x0) {
      local_30 = __program;
      local_2c = __vers;
      local_28 = __protocol;
      uStack_24 = (uint)__port;
      cVar2 = (*__clnt->cl_ops->cl_call)
                        (__clnt,1,xdr_pmap + 1,(caddr_t)&local_30,xdr_bool + 1,(caddr_t)&local_44,
                         (timeval)0x3c);
      if (cVar2 != RPC_SUCCESS) {
        __msg = (char *)dcgettext(&_libc_intl_domainname,"Cannot register service",5);
        clnt_perror(__clnt,__msg);
        local_44 = 0;
      }
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      return local_44;
    }
  }
  return 0;
}
