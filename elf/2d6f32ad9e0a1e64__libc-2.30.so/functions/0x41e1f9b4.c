// 功能：实现 pmap_rmtcall：处理相关业务逻辑；调用 clntudp_create，根据条件分支处理，返回处理结果。
// 名称：pmap_rmtcall
// 地址：0x41e1f9b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

clnt_stat pmap_rmtcall(sockaddr_in *__addr,u_long __prog,u_long __vers,u_long __proc,
                      xdrproc_t __xdrargs,caddr_t __argsp,xdrproc_t __xdrres,caddr_t __resp,
                      timeval __tout,u_long *__port_ptr)

{
  CLIENT *pCVar1;
  clnt_stat cVar2;
  int local_44;
  u_long *local_40 [2];
  caddr_t local_38;
  xdrproc_t local_34;
  u_long local_30;
  u_long local_2c;
  u_long uStack_28;
  caddr_t local_20;
  xdrproc_t local_1c;

  __addr->sin_port = 0x6f00;
  local_44 = -1;
  pCVar1 = clntudp_create(__addr,100000,2,(timeval)0x3,&local_44);
  cVar2 = RPC_FAILED;
  if (pCVar1 != (CLIENT *)0x0) {
    local_20 = __argsp;
    local_1c = __xdrargs;
    local_40[0] = __port_ptr;
    local_38 = __resp;
    local_34 = __xdrres;
    local_30 = __prog;
    local_2c = __vers;
    uStack_28 = __proc;
    cVar2 = (*pCVar1->cl_ops->cl_call)
                      (pCVar1,5,xdr_rmtcall_args + 1,(caddr_t)&local_30,xdr_rmtcallres + 1,
                       (caddr_t)local_40,__tout);
    (*pCVar1->cl_ops->cl_destroy)(pCVar1);
  }
  __addr->sin_port = 0;
  return cVar2;
}
