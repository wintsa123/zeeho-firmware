void _DT_INIT(void)

{
  FUN_00010988();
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

void nl_join_groups(void)

{
  nl_join_groups();
  return;
}

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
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

void nl_geterror(void)

{
  nl_geterror();
  return;
}

void nlmsg_hdr(void)

{
  nlmsg_hdr();
  return;
}

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void nl_socket_disable_seq_check(void)

{
  nl_socket_disable_seq_check();
  return;
}

void FUN_000108b8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_24 [8];

  iVar1 = nl_cli_alloc_socket();
  if (iVar1 == 0) {
    uVar4 = nl_cli_fatal(0x69,"Unable to allocate netlink socket");
    __libc_start_main(0x108b9,in_stack_ffffffd8,auStack_24,0x10ad1,&DAT_00010b11,uVar4,auStack_24);

    abort();
  }
  nl_socket_disable_seq_check();
  nl_join_groups(iVar1,0x3f);
  nl_cli_connect(iVar1,0xc);
  nl_socket_modify_cb(iVar1,0,3,0x10a19,0);
  piVar2 = __errno_location();
LAB_0001090a:
  do {
    do {
      *piVar2 = 0;
      iVar3 = nl_recvmsgs_default(iVar1);
    } while (-1 < iVar3);
    iVar5 = *piVar2;
  } while (iVar5 == 0xb);
  if (iVar5 != 0x69) goto code_r0x00010920;
  goto LAB_00010938;
code_r0x00010920:
  if (iVar5 != 4) {
    uVar4 = nl_geterror();
    nl_cli_fatal(iVar3,"Failed to receive: %s",uVar4);
LAB_00010938:
    fwrite("Lost events because of ENOBUFS\n",1,0x1f,stderr);
  }
  goto LAB_0001090a;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x108b9,in_stack_00000000,&uStack00000004,0x10ad1,&DAT_00010b11,param_1);

  abort();
}

void FUN_00010988(void)

{
  __gmon_start__();
  return;
}

void FUN_000109ac(void)

{
  return;
}

void FUN_000109d0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002106c == '\0') {
    FUN_000109ac();
    DAT_0002106c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = nlmsg_hdr();
  if (*(char *)(iVar1 + 4) == '\x02') {
    printf("DELETE ");
  }
  else if (*(char *)(iVar1 + 4) == '\0') {
    if ((*(ushort *)(iVar1 + 6) & 0x600) == 0) {
      printf("UPDATE ");
    }
    else {
      printf("NEW ");
    }
  }
  else {
    printf("UNKNOWN ");
  }
  iVar1 = nl_msg_parse(param_1,0x10a95,param_2);
  if (iVar1 < 0) {
    uVar2 = nl_geterror();
    uVar2 = nl_cli_fatal(iVar1,"nl_msg_parse: %s",uVar2);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    UNRECOVERED_JUMPTABLE = (code *)0x10a95;
    local_30 = stdout;
    local_4c = 1;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    uStack_24 = uStack_44;
    uStack_1c = uStack_44;
    nl_object_dump(uVar2,&local_4c);


    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  return 0;
}

void FUN_00010ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
