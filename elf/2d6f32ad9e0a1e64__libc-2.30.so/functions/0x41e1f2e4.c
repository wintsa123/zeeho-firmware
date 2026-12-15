// 功能：实现 clntraw_create：初始化、分配或创建对象并建立所需关联；调用 FUN_41e25938、calloc、xdrmem_create、xdr_callhdr、dcgettext，使用字符串 "clnt_raw.c: fatal header serialization error"，并访问全局量 PTR_FUN_41e1f198_1_41e61000，根据条件分支处理。
// 名称：clntraw_create
// 地址：0x41e1f2e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

CLIENT * clntraw_create(u_long __prog,u_long __vers)

{
  int iVar1;
  bool_t bVar2;
  clnt_ops *pcVar3;
  AUTH *pAVar4;
  char *__s;
  _func_6321 *p_Var5;
  CLIENT *pCVar6;
  XDR *__xdrs;
  rpc_msg rStack_48;

  iVar1 = FUN_41e25938();
  pCVar6 = *(CLIENT **)(iVar1 + 0x9c);
  if (pCVar6 == (CLIENT *)0x0) {
    pCVar6 = calloc(1,0x22a0);
    if (pCVar6 == (CLIENT *)0x0) {
      return (CLIENT *)0x0;
    }
    *(CLIENT **)(iVar1 + 0x9c) = pCVar6;
  }
  __xdrs = (XDR *)(pCVar6 + 1);
  rStack_48.rm_direction = CALL;
  rStack_48.ru.RM_cmb.cb_rpcvers = 2;
  rStack_48.ru.RM_cmb.cb_prog = __prog;
  rStack_48.ru.RM_cmb.cb_vers = __vers;
  xdrmem_create(__xdrs,(caddr_t)&pCVar6[0x2e0].cl_ops,0x18,XDR_ENCODE);
  bVar2 = xdr_callhdr(__xdrs,&rStack_48);
  if (bVar2 == 0) {
    __s = (char *)dcgettext(&_libc_intl_domainname,"clnt_raw.c: fatal header serialization error",5)
    ;
    perror(__s);
  }
  pcVar3 = (clnt_ops *)(*(pCVar6[1].cl_ops)->cl_destroy)((CLIENT *)__xdrs);
  p_Var5 = pCVar6[1].cl_ops[1].cl_abort;
  pCVar6[0x2e2].cl_ops = pcVar3;
  if (p_Var5 != (_func_6321 *)0x0) {
    (*p_Var5)(__xdrs);
  }
  xdrmem_create(__xdrs,(caddr_t)(pCVar6 + 3),0x2260,XDR_FREE);
  pCVar6->cl_ops = (clnt_ops *)&PTR_FUN_41e1f198_1_41e61000;
  pAVar4 = authnone_create();
  pCVar6->cl_auth = pAVar4;
  return pCVar6;
}
