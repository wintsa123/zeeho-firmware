void _DT_INIT(void)

{
  FUN_00010f80();
  return;
}

void nfnl_queue_pf_unbind(void)

{
  nfnl_queue_pf_unbind();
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

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}

void nfnl_queue_str2copy_mode(void)

{
  nfnl_queue_str2copy_mode();
  return;
}

void nl_socket_get_fd(void)

{
  nl_socket_get_fd();
  return;
}

void nfnl_queue_msg_send_verdict(void)

{
  nfnl_queue_msg_send_verdict();
  return;
}

void nl_msg_parse(void)

{
  nl_msg_parse();
  return;
}

void nfnl_queue_create(void)

{
  nfnl_queue_create();
  return;
}

void nfnl_queue_msg_set_verdict(void)

{
  nfnl_queue_msg_set_verdict();
  return;
}

void nl_socket_modify_cb(void)

{
  nl_socket_modify_cb();
  return;
}

void nfnl_queue_set_copy_mode(void)

{
  nfnl_queue_set_copy_mode();
  return;
}

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;

  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}

void nl_cli_link_alloc_cache(void)

{
  nl_cli_link_alloc_cache();
  return;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

void nfnl_queue_pf_bind(void)

{
  nfnl_queue_pf_bind();
  return;
}

void nfnl_queue_set_copy_range(void)

{
  nfnl_queue_set_copy_range();
  return;
}

void nl_recvmsgs_default(void)

{
  nl_recvmsgs_default();
  return;
}

void nfnl_queue_alloc(void)

{
  nfnl_queue_alloc();
  return;
}

void nl_str2af(void)

{
  nl_str2af();
  return;
}

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}

void nl_socket_set_buffer_size(void)

{
  nl_socket_set_buffer_size();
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

void nfnl_queue_set_group(void)

{
  nfnl_queue_set_group();
  return;
}

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}

void nl_socket_disable_seq_check(void)

{
  nl_socket_disable_seq_check();
  return;
}

void nfnl_queue_socket_alloc(void)

{
  nfnl_queue_socket_alloc();
  return;
}

undefined4 FUN_00010cb0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 **ppuVar8;
  int iVar9;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  char cVar12;
  undefined4 in_stack_ffffff48;
  undefined1 auStack_b4 [8];
  undefined4 *local_ac;
  fd_set local_a8;

  iVar9 = 0x20a8;
  DAT_000220a8 = nfnl_queue_socket_alloc();
  local_ac = &DAT_000220a8;
  if (DAT_000220a8 == 0) {
    nl_cli_fatal(0x69,"Unable to allocate netlink socket");
LAB_00010ef0:
    nl_cli_fatal(7,"Unknown family \"%s\"",*(undefined4 *)(param_2 + 4));
LAB_00010f00:
    uVar4 = nl_geterror();
    nl_cli_fatal(iVar9,"Unable to bind logger: %s",uVar4);
LAB_00010f14:
    nl_cli_fatal(0xc,"Unable to allocate queue object");
  }
  else {
    nl_socket_disable_seq_check();
    in_stack_ffffff48 = 0;
    nl_socket_modify_cb(*local_ac,0,3,&LAB_00011064_1);
    if (((param_1 < 2) || (iVar1 = strcasecmp(*(char **)(param_2 + 4),"-h"), iVar1 == 0)) ||
       (param_1 < 3)) {
      puts("Usage: nf-queue family group [ copy_mode ] [ copy_range ]");
      puts("family: [ inet | inet6 | ... ] ");
      puts("group: the --queue-num arg that you gave to iptables");
      puts("copy_mode: [ none | meta | packet ] ");
      return 2;
    }
    nl_cli_connect(*local_ac,0xc);
    uVar2 = nl_str2af(*(undefined4 *)(param_2 + 4));
    unaff_r7 = 0;
    if (uVar2 == 0) goto LAB_00010ef0;
    nfnl_queue_pf_unbind(*local_ac,uVar2 & 0xff);
    iVar9 = nfnl_queue_pf_bind(*local_ac,uVar2 & 0xff);
    if (iVar9 < 0) goto LAB_00010f00;
    iVar9 = nfnl_queue_alloc();
    if (iVar9 == 0) goto LAB_00010f14;
    uVar2 = strtol(*(char **)(param_2 + 8),(char **)0x0,10);
    nfnl_queue_set_group(iVar9,uVar2 & 0xffff);
    if (param_1 == 3) {
      nfnl_queue_set_copy_mode(iVar9,2);
      lVar3 = 0xffff;
LAB_00010dc8:
      nfnl_queue_set_copy_range(iVar9,lVar3);
      iVar9 = nfnl_queue_create(*local_ac,iVar9);
      if (-1 < iVar9) {
        uVar4 = nl_cli_alloc_socket();
        nl_cli_connect(uVar4,0);
        nl_cli_link_alloc_cache(uVar4);
        nl_socket_set_buffer_size(*local_ac,0x1fc00);
        do {
          do {
            ppuVar8 = &local_ac;
            do {
              ppuVar8 = ppuVar8 + 1;
              *ppuVar8 = (undefined4 *)0x0;
              cVar12 = local_a8.fds_bits + 0x1f <= ppuVar8;
            } while (ppuVar8 != (undefined4 **)(local_a8.fds_bits + 0x1f));
            uVar5 = nl_socket_get_fd(*local_ac);
            uVar2 = uVar5 & 0x1f;
            uVar6 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
            if (cVar12 == '\0') {
              uVar6 = uVar5;
            }
            cVar12 = uVar5 == 0;
            iVar9 = (int)uVar6 >> 5;
            if (-1 < (int)-uVar5) {
              uVar2 = -(-uVar5 & 0x1f);
            }
            uVar11 = 1 << (uVar2 & 0xff);
            local_a8.fds_bits[iVar9] = local_a8.fds_bits[iVar9] | uVar11;
            uVar6 = nl_socket_get_fd(uVar4);
            uVar2 = uVar6 & 0x1f;
            uVar10 = uVar6 + 0x1f & (int)uVar6 >> 0x20;
            if (cVar12 == '\0') {
              uVar10 = uVar6;
            }
            iVar1 = (int)uVar10 >> 5;
            if (-1 < (int)-uVar6) {
              uVar2 = -(-uVar6 & 0x1f);
            }
            uVar2 = 1 << (uVar2 & 0xff);
            if ((int)uVar6 < (int)uVar5) {
              uVar6 = uVar5;
            }
            local_a8.fds_bits[iVar1] = local_a8.fds_bits[iVar1] | uVar2;
            iVar7 = select(uVar6 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
          } while (iVar7 == 0);
          if ((uVar11 & local_a8.fds_bits[iVar9]) != 0) {
            nl_recvmsgs_default(*local_ac);
          }
          if ((uVar2 & local_a8.fds_bits[iVar1]) != 0) {
            nl_recvmsgs_default(uVar4);
          }
        } while( true );
      }
      goto LAB_00010f3a;
    }
    unaff_r7 = nfnl_queue_str2copy_mode(*(undefined4 *)(param_2 + 0xc));
    if (-1 < unaff_r7) {
      nfnl_queue_set_copy_mode(iVar9,unaff_r7);
      if (param_1 == 4) {
        lVar3 = 0xffff;
      }
      else {
        lVar3 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
      }
      goto LAB_00010dc8;
    }
  }
  iVar9 = *(int *)(param_2 + 0xc);
  uVar4 = nl_geterror();
  nl_cli_fatal(unaff_r7,"Unable to parse copy mode \"%s\": %s",iVar9,uVar4);
LAB_00010f3a:
  uVar4 = nl_geterror();
  uVar4 = nl_cli_fatal(iVar9,"Unable to bind queue: %s",uVar4);
  __libc_start_main(0x10cb1,in_stack_ffffff48,auStack_b4,0x1109d,&DAT_000110dd,uVar4,auStack_b4);

  abort();
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10cb1,in_stack_00000000,&uStack00000004,0x1109d,&DAT_000110dd,param_1);

  abort();
}

void FUN_00010f80(void)

{
  __gmon_start__();
  return;
}

void FUN_00010fa4(void)

{
  return;
}

void FUN_00010fc8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    FUN_00010fa4();
    DAT_000220a4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001109c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ebc;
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
