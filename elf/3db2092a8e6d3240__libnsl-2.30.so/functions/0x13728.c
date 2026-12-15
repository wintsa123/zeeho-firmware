// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 clnttcp_create、FUN_000132e4、ypbinderr_string、fprintf，使用字符串 "YPBINDPROC_DOMAIN: %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013728
// 地址：0x13728
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013728(undefined4 param_1,int param_2)

{
  FILE *param0;
  CLIENT *pCVar1;
  clnt_stat cVar2;
  char *param2;
  _func_6324 *p_Var3;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  sockaddr_in local_28;

  local_28.sin_family = 2;
  local_28.sin_port = 0;
  local_28.sin_addr.s_addr = 0x100007f;
  local_38 = -1;
  local_3c = param_1;
  pCVar1 = clnttcp_create(&local_28,0x186a7,2,&local_38,0,0);
  if (pCVar1 == (CLIENT *)0x0) {
    return 10;
  }
  if (0x3ff < (ushort)(local_28.sin_port << 8 | local_28.sin_port >> 8)) {
    (*pCVar1->cl_ops->cl_destroy)(pCVar1);
    return 10;
  }
  cVar2 = (*pCVar1->cl_ops->cl_call)
                    (pCVar1,1,xdr_domainname + 1,(caddr_t)&local_3c,xdr_ypbind_resp + 1,
                     (caddr_t)&local_34,(timeval)0x19);
  p_Var3 = pCVar1->cl_ops->cl_destroy;
  if (cVar2 != RPC_SUCCESS) {
    (*p_Var3)(pCVar1);
    return 10;
  }
  (*p_Var3)(pCVar1);
  param0 = stderr;
  if (local_34 == 1) {
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    FUN_000132e4(local_3c,param_2,&local_34);
    return 0;
  }
  param2 = ypbinderr_string(local_30);
  fprintf(param0,"YPBINDPROC_DOMAIN: %s\n",param2);
  return 3;
}
