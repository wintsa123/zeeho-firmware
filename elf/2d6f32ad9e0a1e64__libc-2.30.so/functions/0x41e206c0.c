// 功能：实现 registerrpc：处理相关业务逻辑；调用 dcgettext、asprintf、FUN_41e25938、svcudp_create、strdup，使用字符串 "can\'t reassign procedure number %ld "，并访问全局量 LAB_41e2074c，根据条件分支处理。
// 名称：registerrpc
// 地址：0x41e206c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
registerrpc(u_long param_1,u_long param_2,int param_3,undefined4 param_4,undefined4 param_5,
           undefined4 param_6)

{
  int iVar1;
  bool_t bVar2;
  undefined4 *puVar3;
  SVCXPRT *pSVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *local_1c;

  if (param_3 == 0) {
    pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"can\'t reassign procedure number %ld\n",5);
    iVar1 = asprintf(&local_1c,pcVar5,0);
  }
  else {
    iVar1 = FUN_41e25938();
    if (*(int *)(iVar1 + 0xc0) == 0) {
      pSVar4 = svcudp_create(-1);
      *(SVCXPRT **)(iVar1 + 0xc0) = pSVar4;
      if (pSVar4 == (SVCXPRT *)0x0) {
        pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"couldn\'t create an rpc server\n",5);
        local_1c = strdup(pcVar5);
        goto LAB_41e2074c;
      }
    }
    pmap_unset(param_1,param_2);
    bVar2 = svc_register(*(SVCXPRT **)(iVar1 + 0xc0),param_1,param_2,
                         (__dispatch_fn_t)&LAB_41e2057c_1,0x11);
    if (bVar2 != 0) {
      puVar3 = malloc(0x18);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_4;
        uVar6 = *(undefined4 *)(iVar1 + 0xbc);
        puVar3[3] = param_5;
        puVar3[1] = param_1;
        puVar3[2] = param_3;
        *(undefined4 **)(iVar1 + 0xbc) = puVar3;
        puVar3[4] = param_6;
        puVar3[5] = uVar6;
        return 0;
      }
      pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"registerrpc: out of memory\n",5);
      local_1c = strdup(pcVar5);
      goto LAB_41e2074c;
    }
    pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"couldn\'t register prog %ld vers %ld\n",5);
    iVar1 = asprintf(&local_1c,pcVar5,param_1,param_2);
  }
  if (iVar1 < 0) {
    return 0xffffffff;
  }
LAB_41e2074c:
  if (local_1c == (char *)0x0) {
    return 0xffffffff;
  }
  FUN_41db7a70(0,"%s");
  free(local_1c);
  return 0xffffffff;
}
