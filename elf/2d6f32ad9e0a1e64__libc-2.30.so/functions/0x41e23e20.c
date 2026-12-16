// 功能：实现 clnt_create：初始化、分配或创建对象并建立所需关联；调用 block、strcmp、memset、strcpy、clntunix_create，使用字符串 "unix"，根据条件分支处理，包含循环遍历。
// 名称：clnt_create
// 地址：0x41e23e20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41e23f14) */
/* WARNING: Removing unreachable block (ram,0x41e23f2e) */

CLIENT * clnt_create(char *__host,u_long __prog,u_long __vers,char *__prot)

{
  timeval __wait_resend;
  int iVar1;
  CLIENT *pCVar2;
  int iVar3;
  rpc_createerr *prVar4;
  char *__buf;
  size_t __buflen;
  u_int *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_4c8 [8];
  char acStackY_4c0 [1016];
  int local_b4 [4];
  protoent pStack_a4;
  sockaddr_un local_98;

  iVar1 = strcmp(__prot,"unix");
  if (iVar1 == 0) {
    memset(&local_98,0,0x6e);
    local_98.sun_family = 1;
    strcpy(local_98.sun_path,__host);
    local_b4[1] = 0xffffffff;
    pCVar2 = clntunix_create(&local_98,__prog,__vers,local_b4 + 1,0,0);
  }
  else {
    iVar1 = FUN_41e27ab0(__host,&local_98);
    if (iVar1 == 0) {
      __buf = acStackY_4c0;
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      __buflen = 0x400;
      puVar5 = (u_int *)local_4c8;
      while( true ) {
        *puVar5 = (u_int)local_b4;
        iVar3 = getprotobyname_r(__prot,&pStack_a4,__buf,__buflen,(protoent **)*puVar5);
        if ((iVar3 == 0) && (local_b4[0] != 0)) break;
        if (*(int *)((undefined *)0x8 + iVar1) != 0x22) {
          prVar4 = __rpc_thread_createerr();
          prVar4->cf_stat = RPC_UNKNOWNPROTO;
          (prVar4->cf_error).ru.RE_errno = 0x60;
          return (CLIENT *)0x0;
        }
        iVar3 = __buflen * -2;
        __buf = (char *)((int)puVar5 + iVar3 + 8);
        __buflen = __buflen * 2;
        puVar5 = (u_int *)((int)puVar5 + iVar3);
      }
      local_b4[1] = 0xffffffff;
      if (*(int *)(local_b4[0] + 8) == 6) {
        puVar5[1] = 0;
        *puVar5 = 0;
        pCVar2 = clnttcp_create((sockaddr_in *)&local_98,__prog,__vers,local_b4 + 1,*puVar5,
                                puVar5[1]);
      }
      else if (*(int *)(local_b4[0] + 8) == 0x11) {
        *puVar5 = 0;
        puVar5[1] = (u_int)(local_b4 + 1);
        __wait_resend.tv_usec = *puVar5;
        __wait_resend.tv_sec = 5;
        pCVar2 = clntudp_create((sockaddr_in *)&local_98,__prog,__vers,__wait_resend,
                                (int *)puVar5[1]);
      }
      else {
        prVar4 = __rpc_thread_createerr();
        prVar4->cf_stat = RPC_SYSTEMERROR;
        (prVar4->cf_error).ru.RE_errno = 0x60;
        pCVar2 = (CLIENT *)0x0;
      }
    }
    else {
      pCVar2 = (CLIENT *)0x0;
    }
  }
  return pCVar2;
}
