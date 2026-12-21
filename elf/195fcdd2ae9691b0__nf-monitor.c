void _DT_INIT(void)

{
  FUN_00010b1c();
  return;
}

void abort(void)

{

  abort();
}

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

int putchar(int __c)

{
  int iVar1;

  iVar1 = putchar(__c);
  return iVar1;
}

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}

void nl_socket_add_membership(void)

{
  nl_socket_add_membership();
  return;
}

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}

void nl_socket_get_fd(void)

{
  nl_socket_get_fd();
  return;
}

void nl_msg_parse(void)

{
  nl_msg_parse();
  return;
}

void nl_socket_modify_cb(void)

{
  nl_socket_modify_cb();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;

  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

void nl_recvmsgs_default(void)

{
  nl_recvmsgs_default();
  return;
}

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void nl_geterror(void)

{
  nl_geterror();
  return;
}

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void nl_socket_disable_seq_check(void)

{
  nl_socket_disable_seq_check();
  return;
}

undefined4 FUN_00010978(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  char *__s1;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_ac;
  fd_set local_a8;

  uVar1 = nl_cli_alloc_socket();
  nl_socket_disable_seq_check();
  uVar10 = 0;
  nl_socket_modify_cb(uVar1,0,3,&LAB_00010bec_1);
  if (param_1 < 2) {
    nl_cli_connect(uVar1,0xc);
  }
  else {
    iVar2 = strcasecmp((char *)param_2[1],"-h");
    if (iVar2 == 0) {
      puts("Usage: nf-monitor [<groups>]");
      printf("Known groups:");
      piVar7 = &DAT_00010d20;
      while (*piVar7 != 0) {
        printf(" %s",piVar7[1]);
        piVar7 = piVar7 + 2;
      }
      putchar(10);
      return 2;
    }
    nl_cli_connect(uVar1,0xc);
    iVar2 = 1;
    do {
      param_2 = param_2 + 1;
      __s1 = (char *)*param_2;
      iVar8 = 1;
      iVar3 = strcmp(__s1,"ct-new");
      piVar7 = &DAT_00010d20;
      while (iVar3 != 0) {
        iVar8 = piVar7[2];
        if (iVar8 == 0) goto LAB_00010adc;
        iVar3 = strcmp(__s1,(char *)piVar7[3]);
        piVar7 = piVar7 + 2;
      }
      iVar8 = nl_socket_add_membership(uVar1,iVar8);
      if (iVar8 < 0) {
        uVar1 = nl_geterror();
        nl_cli_fatal(iVar8,"Unable to add membership: %s",uVar1);
LAB_00010adc:
        uVar1 = nl_cli_fatal(0xc,"Unknown group: \"%s\"",__s1);
        __libc_start_main(0x10979,uVar10,&uStack_ac,0x10c25,&DAT_00010c65,uVar1,&uStack_ac);

        abort();
      }
      iVar2 = iVar2 + 1;
    } while (param_1 != iVar2);
  }
  do {
    uVar4 = nl_socket_get_fd(uVar1);
    puVar6 = &uStack_ac;
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
    } while (puVar6 != local_a8.fds_bits + 0x1f);
    uVar5 = uVar4 & 0x1f;
    uVar9 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
    if (puVar6 < local_a8.fds_bits + 0x1f) {
      uVar9 = uVar4;
    }
    if (-1 < (int)-uVar4) {
      uVar5 = -(-uVar4 & 0x1f);
    }
    local_a8.fds_bits[(int)uVar9 >> 5] = 1 << (uVar5 & 0xff) | local_a8.fds_bits[(int)uVar9 >> 5];
    iVar2 = select(uVar4 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
    if (iVar2 != 0) {
      nl_recvmsgs_default(uVar1);
    }
  } while( true );
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10979,in_stack_00000000,&uStack00000004,0x10c25,&DAT_00010c65,param_1);

  abort();
}

void FUN_00010b1c(void)

{
  __gmon_start__();
  return;
}

void FUN_00010b40(void)

{
  return;
}

void FUN_00010b64(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002107c == '\0') {
    FUN_00010b40();
    DAT_0002107c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010c24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ebc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}
