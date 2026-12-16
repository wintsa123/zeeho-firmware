// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdrmem_create、xdr_opaque_auth、dcgettext、perror，使用字符串 "auth_unix.c: Fatal marshalling problem"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e23ab0
// 地址：0x41e23ab0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e23ab0(opaque_auth *param_1)

{
  bool_t bVar1;
  char *__s;
  u_int uVar2;
  int iVar3;
  XDR XStack_28;

  iVar3 = param_1[3].oa_flavor;
  xdrmem_create(&XStack_28,(caddr_t)(iVar3 + 0x1c),400,XDR_ENCODE);
  bVar1 = xdr_opaque_auth(&XStack_28,param_1);
  if ((bVar1 == 0) || (bVar1 = xdr_opaque_auth(&XStack_28,param_1 + 1), bVar1 == 0)) {
    __s = (char *)dcgettext(&_libc_intl_domainname,"auth_unix.c: Fatal marshalling problem",5);
    perror(__s);
  }
  else {
    uVar2 = (*(XStack_28.x_ops)->x_getpostn)(&XStack_28);
    *(u_int *)(iVar3 + 0x1ac) = uVar2;
  }
  if ((XStack_28.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_28.x_ops)->x_destroy)(&XStack_28);
  }
  return 1;
}
