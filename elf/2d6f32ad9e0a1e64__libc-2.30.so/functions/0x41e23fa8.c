// 功能：实现 clnt_sperror：处理相关业务逻辑；调用 clnt_sperrno、asprintf、strerror_r、dcgettext、FUN_41e25938，使用字符串 "%s: %s "，并访问全局量 LAB_41e2407e，按多分支选择处理路径。
// 名称：clnt_sperror
// 地址：0x41e23fa8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * clnt_sperror(CLIENT *__clnt,char *__msg)

{
  char *param3;
  char *pcVar1;
  void *__ptr;
  int iVar2;
  ulong uVar3;
  char *local_428;
  rpc_err local_424;
  char acStack_418 [1024];

  (*__clnt->cl_ops->cl_geterr)(__clnt,&local_424);
  param3 = clnt_sperrno(local_424.re_status);
  switch(local_424.re_status) {
  case RPC_SUCCESS:
  case RPC_CANTENCODEARGS:
  case RPC_CANTDECODERES:
  case RPC_TIMEDOUT:
  case RPC_PROGUNAVAIL:
  case RPC_PROCUNAVAIL:
  case RPC_CANTDECODEARGS:
  case RPC_SYSTEMERROR:
  case RPC_UNKNOWNHOST:
  case RPC_RPCBFAILURE:
  case RPC_PROGNOTREGISTERED:
  case RPC_FAILED:
  case RPC_UNKNOWNPROTO:
    iVar2 = asprintf(&local_428,"%s: %s\n",__msg,param3);
    break;
  case RPC_CANTSEND:
  case RPC_CANTRECV:
    pcVar1 = strerror_r(local_424.ru.RE_errno,acStack_418,0x400);
    iVar2 = asprintf(&local_428,"%s: %s; errno = %s\n",__msg,param3,pcVar1);
    break;
  case RPC_VERSMISMATCH:
  case RPC_PROGVERSMISMATCH:
    pcVar1 = (char *)dcgettext(&_libc_intl_domainname,
                               "%s: %s; low version = %lu, high version = %lu",5);
    iVar2 = asprintf(&local_428,pcVar1,__msg,param3,local_424.ru.RE_errno,local_424.ru.RE_vers.high)
    ;
    break;
  case RPC_AUTHERROR:
    iVar2 = 0;
    uVar3 = 0;
    while (local_424.ru.RE_errno != uVar3) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 8) goto LAB_41e2407e;
      uVar3 = *(ulong *)(&DAT_41e41a24 + iVar2 * 8);
    }
    iVar2 = dcgettext(&_libc_intl_domainname,
                      "Authentication OK" + *(int *)(&UNK_41e41a28 + iVar2 * 8),5);
    if (iVar2 == 0) {
LAB_41e2407e:
      pcVar1 = (char *)dcgettext(&_libc_intl_domainname,
                                 "%s: %s; why = (unknown authentication error - %d)\n",5);
      iVar2 = asprintf(&local_428,pcVar1,__msg,param3,local_424.ru.RE_errno);
    }
    else {
      pcVar1 = (char *)dcgettext(&_libc_intl_domainname,"%s: %s; why = %s\n",5);
      iVar2 = asprintf(&local_428,pcVar1,__msg,param3,iVar2);
    }
    break;
  default:
    iVar2 = asprintf(&local_428,"%s: %s; s1 = %lu, s2 = %lu",__msg,param3,local_424.ru.RE_why,
                     local_424.ru.RE_vers.high);
  }
  if (iVar2 < 0) {
    local_428 = (char *)0x0;
  }
  else {
    iVar2 = FUN_41e25938();
    __ptr = *(void **)(iVar2 + 0x98);
    *(char **)(iVar2 + 0x98) = local_428;
    free(__ptr);
  }
  return local_428;
}
