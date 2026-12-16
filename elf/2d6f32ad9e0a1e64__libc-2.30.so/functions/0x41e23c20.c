// 功能：实现 authunix_create：中止执行流程或报告断言失败；调用 malloc、gettimeofday、xdrmem_create、xdr_authunix_parms、abort，使用字符串 "out of memory "，并访问全局量 PTR_LAB_41e23a68_1_41e610cc，根据条件分支处理。
// 名称：authunix_create
// 地址：0x41e23c20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

AUTH * authunix_create(char *__machname,__uid_t __uid,__gid_t __gid,int __len,__gid_t *__aup_gids)

{
  undefined4 uVar1;
  undefined4 uVar2;
  AUTH *__ptr;
  enum_t *__ptr_00;
  bool_t bVar3;
  u_int uVar4;
  void *__dest;
  undefined4 uVar5;
  caddr_t pcVar6;
  timeval local_1f0;
  authunix_parms local_1e8;
  XDR XStack_1d0;
  char acStack_1b8 [404];

  __ptr = malloc(0x28);
  __ptr_00 = malloc(0x1b0);
  if (__ptr != (AUTH *)0x0 && __ptr_00 != (enum_t *)0x0) {
    __ptr->ah_private = (caddr_t)__ptr_00;
    uVar2 = _null_auth._8_4_;
    uVar1 = _null_auth._4_4_;
    uVar5 = _null_auth._0_4_;
    __ptr->ah_ops = (auth_ops *)&PTR_LAB_41e23a68_1_41e610cc;
    (__ptr->ah_verf).oa_flavor = uVar5;
    (__ptr->ah_verf).oa_base = (caddr_t)uVar1;
    (__ptr->ah_verf).oa_length = uVar2;
    __ptr_00[3] = uVar5;
    __ptr_00[4] = uVar1;
    __ptr_00[5] = uVar2;
    __ptr_00[6] = 0;
    gettimeofday(&local_1f0,(__timezone_ptr_t)0x0);
    local_1e8.aup_time = local_1f0.tv_sec;
    local_1e8.aup_gids = __aup_gids;
    local_1e8.aup_machname = __machname;
    local_1e8.aup_uid = __uid;
    local_1e8.aup_gid = __gid;
    local_1e8.aup_len = __len;
    xdrmem_create(&XStack_1d0,acStack_1b8,400,XDR_ENCODE);
    bVar3 = xdr_authunix_parms(&XStack_1d0,&local_1e8);
    if (bVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = (*(XStack_1d0.x_ops)->x_getpostn)(&XStack_1d0);
    *__ptr_00 = 1;
    __ptr_00[2] = uVar4;
    __dest = malloc(uVar4);
    __ptr_00[1] = (enum_t)__dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,acStack_1b8,uVar4);
      pcVar6 = (caddr_t)__ptr_00[1];
      uVar4 = __ptr_00[2];
      (__ptr->ah_cred).oa_flavor = *__ptr_00;
      (__ptr->ah_cred).oa_base = pcVar6;
      (__ptr->ah_cred).oa_length = uVar4;
      FUN_41e23ab0(__ptr);
      return __ptr;
    }
  }
  uVar5 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
  FUN_41db7a70(0,"%s: %s","authunix_create",uVar5);
  free(__ptr);
  free(__ptr_00);
  return (AUTH *)0x0;
}
