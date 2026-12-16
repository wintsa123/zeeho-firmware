// 功能：实现 __libc_clntudp_bufcreate：处理相关业务逻辑；调用 malloc、__rpc_thread_createerr、dcgettext、FUN_41db7a70、pmap_getport，使用字符串 "out of memory "，并访问全局量 LAB_41e24e38，根据条件分支处理。
// 名称：__libc_clntudp_bufcreate
// 地址：0x41e24d30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 *
__libc_clntudp_bufcreate
          (sockaddr_in *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          int *param_6,int param_7,int param_8,uint param_9)

{
  in_port_t iVar1;
  u_short uVar2;
  undefined4 *__ptr;
  int *__ptr_00;
  int iVar3;
  bool_t bVar4;
  AUTH *pAVar5;
  rpc_createerr *prVar6;
  undefined4 uVar7;
  in_addr_t iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint __size;
  XDR *__xdrs;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_64;
  rpc_msg local_60;

  __ptr = malloc(0xc);
  uVar11 = param_8 + 3U & 0xfffffffc;
  __size = param_7 + 3U & 0xfffffffc;
  __ptr_00 = malloc(uVar11 + 100 + __size);
  if (__ptr_00 == (int *)0x0 || __ptr == (undefined4 *)0x0) {
    prVar6 = __rpc_thread_createerr();
    uVar7 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_41db7a70(0,"%s: %s","clntudp_create",uVar7);
    prVar6->cf_stat = RPC_SYSTEMERROR;
    (prVar6->cf_error).ru.RE_errno = 0xc;
    if (__ptr_00 == (int *)0x0) goto LAB_41e24e38;
  }
  else {
    iVar1 = param_1->sin_port;
    __ptr_00[0x16] = uVar11 + 0x60 + (int)__ptr_00;
    if (iVar1 == 0) {
      uVar2 = pmap_getport(param_1,param_2,param_3,0x11);
      if (uVar2 == 0) goto LAB_41e24e32;
      param_1->sin_port = uVar2 << 8 | uVar2 >> 8;
    }
    iVar3 = *(int *)param_1;
    iVar8 = (param_1->sin_addr).s_addr;
    iVar9 = *(int *)param_1->sin_zero;
    iVar10 = *(int *)(param_1->sin_zero + 4);
    __ptr[2] = __ptr_00;
    __xdrs = (XDR *)(__ptr_00 + 0xe);
    __ptr[1] = &PTR_FUN_41e24884_1_41e610f8;
    __ptr_00[2] = iVar3;
    __ptr_00[3] = iVar8;
    __ptr_00[4] = iVar9;
    __ptr_00[5] = iVar10;
    __ptr_00[6] = 0x10;
    __ptr_00[7] = param_4;
    __ptr_00[8] = param_5;
    __ptr_00[0x17] = uVar11;
    __ptr_00[9] = -1;
    __ptr_00[10] = -1;
    __ptr_00[0x15] = __size;
    local_60.rm_xid = FUN_41e235b4();
    local_60.rm_direction = CALL;
    local_60.ru.RM_cmb.cb_rpcvers = 2;
    local_60.ru.RM_cmb.cb_prog = param_2;
    local_60.ru.RM_cmb.cb_vers = param_3;
    xdrmem_create(__xdrs,(caddr_t)__ptr_00[0x16],__size,XDR_ENCODE);
    bVar4 = xdr_callhdr(__xdrs,&local_60);
    if (bVar4 != 0) {
      iVar3 = (**(code **)(__ptr_00[0xf] + 0x10))(__xdrs);
      iVar9 = *param_6;
      if (-1 < iVar9) {
        __ptr_00[1] = 0;
      }
      __ptr_00[0x14] = iVar3;
      if (-1 < iVar9) {
LAB_41e24e08:
        *__ptr_00 = iVar9;
        pAVar5 = authnone_create();
        *__ptr = pAVar5;
        return __ptr;
      }
      iVar3 = socket(2,param_9 | 0x802,0x11);
      *param_6 = iVar3;
      if (-1 < iVar3) {
        bindresvport(iVar3,(sockaddr_in *)0x0);
        local_64 = 1;
        setsockopt(*param_6,0,0xb,&local_64,4);
        __ptr_00[1] = 1;
        iVar9 = *param_6;
        goto LAB_41e24e08;
      }
      prVar6 = __rpc_thread_createerr();
      prVar6->cf_stat = RPC_SYSTEMERROR;
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      (prVar6->cf_error).ru.RE_errno = *(int *)((undefined *)0x8 + iVar3);
    }
  }
LAB_41e24e32:
  free(__ptr_00);
LAB_41e24e38:
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
  }
  return (undefined4 *)0x0;
}
