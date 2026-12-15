// 功能：实现 svctcp_create：初始化、分配或创建对象并建立所需关联；调用 socket、dcgettext、perror、bindresvport、bind，使用字符串 "svc_tcp.c - tcp socket creation problem"，并访问全局量 PTR_LAB_41e26130_1_41e61128，根据条件分支处理。
// 名称：svctcp_create
// 地址：0x41e262b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

SVCXPRT * svctcp_create(int __sock,u_int __sendsize,u_int __recvsize)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  u_int *__ptr;
  SVCXPRT *__xprt;
  char *pcVar4;
  undefined4 uVar5;
  bool bVar6;
  socklen_t local_34;
  sockaddr_in local_30;

  local_34 = 0x10;
  if (__sock == -1) {
    __sock = socket(2,1,6);
    if (__sock < 0) {
      pcVar4 = (char *)dcgettext(&_libc_intl_domainname,"svc_tcp.c - tcp socket creation problem",5)
      ;
      perror(pcVar4);
      return (SVCXPRT *)0x0;
    }
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  local_30.sin_addr.s_addr = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.sin_zero._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.sin_zero._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30.sin_family = 2;
  local_30.sin_port = 0;
  iVar3 = bindresvport(__sock,&local_30);
  if (iVar3 != 0) {
    local_30.sin_port = 0;
    bind(__sock,(sockaddr *)&local_30,local_34);
  }
  iVar3 = getsockname(__sock,(sockaddr *)&local_30,&local_34);
  if ((iVar3 == 0) && (iVar3 = listen(__sock,0x80), iVar3 == 0)) {
    __ptr = malloc(8);
    __xprt = malloc(0x134);
    if (__ptr == (u_int *)0x0 || __xprt == (SVCXPRT *)0x0) {
      uVar5 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
      FUN_41db7a70(0,"%s: %s","svctcp_create",uVar5);
      free(__ptr);
      free(__xprt);
      __xprt = (SVCXPRT *)0x0;
    }
    else {
      __xprt->xp_p2 = (caddr_t)0x0;
      __xprt->xp_p1 = (caddr_t)__ptr;
      uVar2 = _null_auth._8_4_;
      uVar1 = _null_auth._4_4_;
      uVar5 = _null_auth._0_4_;
      *__ptr = __sendsize;
      __ptr[1] = __recvsize;
      (__xprt->xp_verf).oa_flavor = uVar5;
      (__xprt->xp_verf).oa_base = (caddr_t)uVar1;
      (__xprt->xp_verf).oa_length = uVar2;
      __xprt->xp_ops = (xp_ops *)&PTR_LAB_41e26130_1_41e61128;
      __xprt->xp_sock = __sock;
      __xprt->xp_port = local_30.sin_port << 8 | local_30.sin_port >> 8;
      xprt_register(__xprt);
    }
  }
  else {
    pcVar4 = (char *)dcgettext(&_libc_intl_domainname,"svc_tcp.c - cannot getsockname or listen",5);
    perror(pcVar4);
    __xprt = (SVCXPRT *)0x0;
    if (bVar6) {
      close(__sock);
      return (SVCXPRT *)0x0;
    }
  }
  return __xprt;
}
