// 功能：实现 __libc_rpc_getport：处理相关业务逻辑；调用 FUN_41e25724、clnttcp_create、clntudp_bufcreate、__rpc_thread_createerr、close，操作全局量 LAB_41e257ce、LAB_41e25830，根据条件分支处理，返回处理结果。
// 名称：__libc_rpc_getport
// 地址：0x41e25778
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

short __libc_rpc_getport(sockaddr_in *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                        uint param_5,__time_t param_6)

{
  timeval __wait_resend;
  timeval tVar1;
  CLIENT *pCVar2;
  rpc_createerr *prVar3;
  clnt_stat cVar4;
  clnt_ops *pcVar5;
  bool bVar6;
  short local_46;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  __time_t local_38;
  __suseconds_t local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;

  param_1->sin_port = 0x6f00;
  bVar6 = false;
  local_40 = param_5;
  local_38 = param_6;
  local_3c = 0;
  local_34 = 0;
  local_46 = 0;
  local_44 = -1;
  if (param_4 == 6) {
    local_44 = FUN_41e25724();
    bVar6 = local_44 != -1;
    pCVar2 = clnttcp_create(param_1,100000,2,&local_44,400,400);
    if (pCVar2 != (CLIENT *)0x0) goto LAB_41e257ce;
  }
  else {
    __wait_resend.tv_usec = 0;
    __wait_resend.tv_sec = param_5;
    pCVar2 = clntudp_bufcreate(param_1,100000,2,__wait_resend,&local_44,400,400);
    if (pCVar2 == (CLIENT *)0x0) goto LAB_41e25830;
LAB_41e257ce:
    prVar3 = __rpc_thread_createerr();
    local_24 = 0;
    tVar1.tv_usec = local_34;
    tVar1.tv_sec = local_38;
    local_30 = param_2;
    local_2c = param_3;
    iStack_28 = param_4;
    cVar4 = (*pCVar2->cl_ops->cl_call)
                      (pCVar2,3,xdr_pmap + 1,(caddr_t)&local_30,xdr_u_short + 1,(caddr_t)&local_46,
                       tVar1);
    if (cVar4 == RPC_SUCCESS) {
      if (local_46 == 0) {
        prVar3->cf_stat = RPC_PROGNOTREGISTERED;
      }
    }
    else {
      pcVar5 = pCVar2->cl_ops;
      prVar3->cf_stat = RPC_RPCBFAILURE;
      (*pcVar5->cl_geterr)(pCVar2,&prVar3->cf_error);
    }
    (*pCVar2->cl_ops->cl_destroy)(pCVar2);
  }
  if (bVar6) {
    close(local_44);
  }
LAB_41e25830:
  param_1->sin_port = 0;
  return local_46;
}
