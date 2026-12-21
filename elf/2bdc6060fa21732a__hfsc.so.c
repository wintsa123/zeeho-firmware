void _DT_INIT(void)

{
  FUN_0001071c();
  return;
}

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}

void nl_cli_tc_register(void)

{
  nl_cli_tc_register();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}

void rtnl_qdisc_hfsc_set_defcls(void)

{
  rtnl_qdisc_hfsc_set_defcls();
  return;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void rtnl_class_hfsc_set_usc(void)

{
  rtnl_class_hfsc_set_usc();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void rtnl_class_hfsc_set_rsc(void)

{
  rtnl_class_hfsc_set_rsc();
  return;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchr(__s,__c);
  return pcVar1;
}

void rtnl_class_hfsc_set_fsc(void)

{
  rtnl_class_hfsc_set_fsc();
  return;
}

void nl_cli_tc_unregister(void)

{
  nl_cli_tc_unregister();
  return;
}

void processEntry entry(void)

{
  nl_cli_tc_unregister(&DAT_00021110);
  nl_cli_tc_unregister(&DAT_000210f8);
  return;
}

void _INIT_1(void)

{
  nl_cli_tc_register(&DAT_000210f8);
  nl_cli_tc_register(&DAT_00021110);
  return;
}

void FUN_0001071c(void)

{
  __gmon_start__();
  return;
}

void FUN_00010740(void)

{
  return;
}

void FUN_0001076c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021128 == '\0') {
    __cxa_finalize(DAT_00021064);
    FUN_00010740();
    DAT_00021128 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_000107e4(char *param_1,ulong *param_2)

{
  char *__haystack;
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *__s;
  char *local_24 [2];

  __haystack = strdup(param_1);
  if (__haystack == (char *)0x0) {
    return 0xfffffff4;
  }
  pcVar1 = strstr(__haystack,"m1:");
  if (pcVar1 == (char *)0x0) {
    uVar2 = 0;
    pcVar1 = __haystack;
  }
  else {
    pcVar5 = pcVar1 + 3;
    if ((pcVar1[3] == '\0') || (pcVar1 = strchr(pcVar5,0x2c), pcVar1 == (char *)0x0))
    goto LAB_000108ae;
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar5,local_24,10);
    if (local_24[0] == pcVar5) goto LAB_000108ae;
    pcVar1 = pcVar1 + 1;
  }
  pcVar5 = strstr(pcVar1,"d:");
  if (pcVar5 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    __s = pcVar5 + 2;
    if ((pcVar5[2] == '\0') || (pcVar1 = strchr(__s,0x2c), pcVar1 == (char *)0x0))
    goto LAB_000108ae;
    *pcVar1 = '\0';
    uVar3 = strtoul(__s,local_24,10);
    if (local_24[0] == __s) goto LAB_000108ae;
    pcVar1 = pcVar1 + 1;
  }
  pcVar1 = strstr(pcVar1,"m2:");
  if (((pcVar1 != (char *)0x0) && (pcVar1[3] != '\0')) &&
     (uVar4 = strtoul(pcVar1 + 3,local_24,10), local_24[0] != pcVar1 + 3)) {
    free(__haystack);
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    return 0;
  }
LAB_000108ae:
  free(__haystack);
  return 0xffffffea;
}

void FUN_000108cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  int iVar3;
  undefined4 local_7c [2];
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined **ppuStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 *local_48;
  int local_44;
  undefined1 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [16];

  iVar3 = 0;
  local_48 = &local_38;
  local_44 = -0x16;
  do {
    local_38 = 0;
    local_50 = local_48;
    iVar1 = getopt_long(param_2,param_3,&DAT_00010ac4,&DAT_00021068);
    if (iVar1 == -1) {
      if (iVar3 != 0) {
        return;
      }
      iVar1 = nl_cli_fatal(local_44,"Invalid arguments");
LAB_000109e0:
      iVar1 = nl_cli_fatal(iVar1,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
LAB_000109ec:
      iVar1 = nl_cli_fatal(iVar1,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
LAB_000109f8:
      iVar1 = nl_cli_fatal(iVar1,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
      iStack_74 = extraout_r3 << 0x13;
      uStack_54 = 0x10a05;
      uStack_60 = 0;
      puStack_64 = &DAT_00021068;
      ppuStack_68 = &__DT_PLTGOT;
      uStack_6c = 0x8400000;
      uStack_70 = param_2;
      iStack_5c = iVar3;
      uStack_58 = param_1;
      while( true ) {
        local_7c[0] = 0;
        iVar3 = getopt_long(iVar1 << 0x1c,0,&DAT_00010d00,&DAT_000210c8,local_7c);
        if (iVar3 == -1) {
          return;
        }
        if (iVar3 == 0x68) break;
        if (iVar3 == 0x101) {
          uVar2 = nl_cli_parse_u32(optarg);
          rtnl_qdisc_hfsc_set_defcls(extraout_r3 << 0xc,uVar2);
        }
      }
      puts(
          "Usage: nl-qdisc-add [...] hfsc [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --default=ID          Default class for unclassified traffic.\n\nEXAMPLE    # Create hfsc root qdisc 1: and direct unclassified traffic to class 1:10\n    nl-qdisc-add --dev=eth1 --parent=root --handle=1: hfsc --default=10"
          );
      return;
    }
    if (iVar1 == 0x68) {
      puts(
          "Usage: nl-class-add [...] hfsc [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --ls=SC               Link-sharing service curve\n     --rt=SC               Real-time service curve\n     --sc=SC               Specifiy both of the above\n     --ul=SC               Upper limit\n     where SC := [ [ m1 bits ] d usec ] m2 bits\n\nEXAMPLE    # Attach class 1:1 to hfsc qdisc 1: and use rt and ls curve\n    nl-class-add --dev=eth1 --parent=1: --classid=1:1 hfsc --sc=m1:250,d:8,m2:100"
          );
      return;
    }
    switch(iVar1) {
    case 0x102:
      local_40 = auStack_34;
      local_3c = &optarg;
      local_44 = FUN_000107e4(optarg);
      if (-1 < local_44) goto LAB_0001096e;
      nl_cli_fatal(local_44,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
    case 0x101:
      local_40 = auStack_34;
      local_3c = &optarg;
      iVar1 = FUN_000107e4(optarg);
      local_44 = iVar1;
      if (iVar1 < 0) goto LAB_000109f8;
      iVar3 = iVar3 + 1;
      rtnl_class_hfsc_set_rsc(param_1,local_40);
      break;
    case 0x103:
      local_40 = auStack_34;
      local_3c = &optarg;
      iVar1 = FUN_000107e4(optarg);
      local_44 = iVar1;
      if (iVar1 < 0) goto LAB_000109e0;
      rtnl_class_hfsc_set_rsc(param_1);
LAB_0001096e:
      iVar3 = iVar3 + 1;
      rtnl_class_hfsc_set_fsc(param_1,local_40);
      break;
    case 0x104:
      local_40 = auStack_34;
      local_3c = &optarg;
      iVar1 = FUN_000107e4(optarg);
      local_44 = iVar1;
      if (iVar1 < 0) goto LAB_000109ec;
      iVar3 = iVar3 + 1;
      rtnl_class_hfsc_set_usc(param_1,local_40);
    }
  } while( true );
}

void _DT_FINI(void)

{
  return;
}
