// 功能：实现 clnttcp_create：初始化、分配或创建对象并建立所需关联；调用 malloc、__rpc_thread_createerr、dcgettext、FUN_41db7a70、pmap_getport，使用字符串 "out of memory "，并访问全局量 LAB_41e246c8，根据条件分支处理。
// 名称：clnttcp_create
// 地址：0x41e245bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

CLIENT * clnttcp_create(sockaddr_in *__raddr,u_long __prog,u_long __version,int *__sockp,
                       u_int __sendsz,u_int __recvsz)

{
  u_short uVar1;
  CLIENT *__ptr;
  int *__tcp_handle;
  int iVar2;
  bool_t bVar3;
  AUTH *pAVar4;
  undefined4 uVar5;
  rpc_createerr *prVar6;
  in_addr_t iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  XDR *__xdrs;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rpc_msg local_58;

  __ptr = malloc(0xc);
  __tcp_handle = malloc(100);
  if (__tcp_handle == (int *)0x0 || __ptr == (CLIENT *)0x0) {
    prVar6 = __rpc_thread_createerr();
    uVar5 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_41db7a70(0,"%s: %s","clnttcp_create",uVar5);
    prVar6->cf_stat = RPC_SYSTEMERROR;
    (prVar6->cf_error).ru.RE_errno = 0xc;
    goto LAB_41e246c8;
  }
  if (__raddr->sin_port == 0) {
    uVar1 = pmap_getport(__raddr,__prog,__version,6);
    if (uVar1 == 0) goto LAB_41e246c8;
    __raddr->sin_port = uVar1 << 8 | uVar1 >> 8;
  }
  iVar11 = *__sockp;
  if (iVar11 < 0) {
    iVar11 = socket(2,1,6);
    *__sockp = iVar11;
    bindresvport(iVar11,(sockaddr_in *)0x0);
    if ((-1 < *__sockp) && (iVar11 = connect(*__sockp,(sockaddr *)__raddr,0x10), -1 < iVar11)) {
      iVar11 = *__sockp;
      __tcp_handle[1] = 1;
      goto LAB_41e245f8;
    }
    prVar6 = __rpc_thread_createerr();
    prVar6->cf_stat = RPC_SYSTEMERROR;
    iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (prVar6->cf_error).ru.RE_errno = *(int *)((undefined *)0x8 + iVar11);
    iVar11 = *__sockp;
    if (iVar11 < 0) goto LAB_41e246c8;
  }
  else {
    __tcp_handle[1] = 0;
LAB_41e245f8:
    iVar2 = *(int *)__raddr;
    iVar7 = (__raddr->sin_addr).s_addr;
    iVar8 = *(int *)__raddr->sin_zero;
    iVar9 = *(int *)(__raddr->sin_zero + 4);
    *__tcp_handle = iVar11;
    __tcp_handle[3] = 0;
    __tcp_handle[4] = 0;
    __xdrs = (XDR *)(__tcp_handle + 0x13);
    __tcp_handle[5] = iVar2;
    __tcp_handle[6] = iVar7;
    __tcp_handle[7] = iVar8;
    __tcp_handle[8] = iVar9;
    local_58.rm_xid = FUN_41e235b4();
    local_58.rm_direction = CALL;
    local_58.ru.RM_cmb.cb_rpcvers = 2;
    local_58.ru.RM_cmb.cb_prog = __prog;
    local_58.ru.RM_cmb.cb_vers = __version;
    xdrmem_create(__xdrs,(caddr_t)(__tcp_handle + 0xc),0x18,XDR_ENCODE);
    bVar3 = xdr_callhdr(__xdrs,&local_58);
    if (bVar3 != 0) {
      iVar11 = (**(code **)(__tcp_handle[0x14] + 0x10))(__xdrs);
      pcVar10 = *(code **)(__tcp_handle[0x14] + 0x1c);
      __tcp_handle[0x12] = iVar11;
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(__xdrs);
      }
      xdrrec_create(__xdrs,__sendsz,__recvsz,(caddr_t)__tcp_handle,FUN_41e24500 + 1,
                    (__writeit *)&LAB_41e244bc_1);
      __ptr->cl_ops = (clnt_ops *)&PTR_FUN_41e2431c_1_41e610e0;
      __ptr->cl_private = (caddr_t)__tcp_handle;
      pAVar4 = authnone_create();
      __ptr->cl_auth = pAVar4;
      return __ptr;
    }
    if (__tcp_handle[1] == 0) goto LAB_41e246c8;
    iVar11 = *__sockp;
  }
  close(iVar11);
LAB_41e246c8:
  free(__tcp_handle);
  free(__ptr);
  return (CLIENT *)0x0;
}
