void _DT_INIT(void)

{
  FUN_00010bcc();
  return;
}

void abort(void)

{

  abort();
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

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}

void CoreInputDevice_ReloadKeymap(void)

{
  CoreInputDevice_ReloadKeymap();
  return;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

void dfb_input_device_at(void)

{
  dfb_input_device_at();
  return;
}

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}

int fputs(char *__s,FILE *__stream)

{
  int iVar1;

  iVar1 = fputs(__s,__stream);
  return iVar1;
}

int FUN_000108d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *param3;
  char *param4;
  char *param5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *local_54;
  int aiStack_50 [2];
  undefined1 auStack_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  uVar10 = __gnu_mcount_nc();
  local_54 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  aiStack_50[0] = (int)uVar10;
  iVar2 = DirectFBInit(aiStack_50,&local_54);
  iVar3 = aiStack_50[0];
  puVar1 = local_54;
  if (iVar2 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar2,"Tools/Input: DirectFBInit() failed!\n");
    }
    goto LAB_00010904;
  }
  for (iVar8 = 1; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    pcVar6 = (char *)puVar1[iVar8];
    iVar4 = strcmp(pcVar6,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) {
LAB_00010964:
      FUN_00010c5c(*puVar1);
      goto LAB_00010904;
    }
    iVar4 = strcmp(pcVar6,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbinput version %s\n","1.6.3");
      goto LAB_00010904;
    }
    puVar9 = &DAT_00012264;
    iVar4 = 0;
    while ((iVar5 = strcmp(pcVar6,(char *)*puVar9), iVar5 != 0 &&
           (iVar5 = strcmp(pcVar6,(char *)puVar9[1]), iVar5 != 0))) {
      iVar4 = iVar4 + 1;
      puVar9 = puVar9 + 9;
      if (iVar4 == 3) goto LAB_00010964;
    }
    if ((code *)(&DAT_00012280)[iVar4 * 9] != (code *)0x0) {
      iVar8 = iVar8 + 1;
      if (iVar3 == iVar8) goto LAB_00010964;
      iVar5 = (*(code *)(&DAT_00012280)[iVar4 * 9])(&DAT_00012264 + iVar4 * 9,puVar1[iVar8]);
      if (iVar5 == 0) goto LAB_00010904;
    }
    puVar7 = (uint *)(&DAT_00012278)[iVar4 * 9];
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar7 | (&DAT_0001227c)[iVar4 * 9];
    }
  }
  iVar3 = DirectFBCreate(&DAT_000240cc);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(DAT_000240cc + 0x40))(DAT_000240cc,DAT_000240d4,&DAT_000240d0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_000240d0 + 0x18))(DAT_000240d0,&DAT_000240d8);
      if (iVar3 == 0) {
        if (DAT_00024140 != 0) {
          dfb_input_device_at(DAT_000240d4);
          iVar3 = CoreInputDevice_ReloadKeymap();
          if (iVar3 != 0) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror(iVar3,"Tools/Input: Reloading the keymap failed!\n");
            }
            iVar2 = iVar3;
            goto LAB_00010904;
          }
        }
        if (DAT_00024144 != 0) {
          putchar(10);
          for (iVar3 = DAT_000240e0; iVar3 <= DAT_000240e4; iVar3 = iVar3 + 1) {
            iVar2 = (**(code **)(DAT_000240d0 + 0x1c))(DAT_000240d0,iVar3,auStack_48);
            if (iVar2 != 0) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_derror
                          (iVar2,"Tools/Input: IDirectFBInputDevice::GetKeymapEntry( %d ) failed!\n"
                           ,iVar3);
              }
              goto LAB_00010904;
            }
            pcVar6 = (char *)FUN_00010d30(local_3c);
            param3 = (char *)FUN_00010d30(local_38);
            param4 = (char *)FUN_00010d30(local_34);
            param5 = (char *)FUN_00010d30(local_30);
            printf("%3d:  %-16s  %-16s  %-16s  %-16s\n",iVar3,pcVar6,param3,param4,param5);
          }
          iVar2 = 0;
          putchar(10);
        }
        goto LAB_00010904;
      }
      if (-1 < *direct_config << 0x1c) {
        pcVar6 = "Tools/Input: IDirectFBInputDevice::GetDescription() failed!\n";
        goto LAB_00010946;
      }
    }
    else if (iVar3 == 0x192fa3bc) {
      fputs("\nUnknown device id, check \'dfbinfo\' for valid values.\n\n",stderr);
    }
    else if (-1 < *direct_config << 0x1c) {
      pcVar6 = "Tools/Input: IDirectFB::GetInputDevice() failed!\n";
      goto LAB_00010946;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    pcVar6 = "Tools/Input: DirectFBCreate() failed!\n";
LAB_00010946:
    direct_messages_derror(iVar3,pcVar6);
  }
  iVar2 = iVar3;
LAB_00010904:
  if (DAT_000240d0 != 0) {
    (**(code **)(DAT_000240d0 + 0x10))();
  }
  if (DAT_000240cc != 0) {
    (**(code **)(DAT_000240cc + 0x10))();
  }
  return iVar2;
}

void _INIT_1(void)

{
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_000108d8 + 1,in_stack_00000000,&uStack00000004,FUN_00010d74 + 1,
                    &DAT_00010db5,param_1);

  abort();
}

void __gmon_start__(void)

{
  if (DAT_00024084 == 0) {
    DAT_00024084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00024070);
    return;
  }
  return;
}

void FUN_00010bcc(void)

{
  if (DAT_00024084 == 0) {
    DAT_00024084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00024070);
    return;
  }
  return;
}

void FUN_00010bf0(void)

{
  return;
}

void FUN_00010c14(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00024088 == '\0') {
    FUN_00010bf0();
    DAT_00024088 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010c5c(void)

{
  char *param2;
  undefined4 *puVar1;
  int iVar2;

  param2 = (char *)__gnu_mcount_nc();
  iVar2 = 0;
  fprintf(stderr,"\nDirectFB Input Device Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -h   --help                             Show this help message\n",stderr);
  fputs("   -v   --version                          Print version information\n",stderr);
  puVar1 = &DAT_00012264;
  do {
    iVar2 = iVar2 + 1;
    fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n",(char *)*puVar1,(char *)puVar1[1],
            (char *)puVar1[2],(char *)puVar1[3]);
    puVar1 = puVar1 + 9;
  } while (iVar2 != 3);
  fputc(10,stderr);
  return;
}

undefined4 FUN_00010ce8(char *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int __base;
  undefined8 uVar4;
  char *local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  uVar4 = __gnu_mcount_nc();
  puVar1 = (undefined4 *)uVar4;
  __base = puVar1[8];
  if (__base == 0) {
    __base = 10;
  }
  uVar2 = strtoul((char *)((ulonglong)uVar4 >> 0x20),&local_10,__base);
  if ((*local_10 == '\0') && (-1 < (int)uVar2)) {
    *(ulong *)puVar1[4] = uVar2;
    uVar3 = 1;
  }
  else {
    fprintf(stderr,"\nInvalid argument to \'%s\' or \'%s\' specified!\n\n",(char *)*puVar1,
            (char *)puVar1[1]);
    uVar3 = 0;
  }
  return uVar3;
}

undefined * FUN_00010d30(void)

{
  uint param3;
  int iVar1;

  param3 = __gnu_mcount_nc();
  iVar1 = 0;
  do {
    if ((&DAT_000122d0)[iVar1 * 2] == param3) {
      return (undefined *)(&DAT_000122d4)[iVar1 * 2];
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1fe);
  snprintf(&DAT_0002408c,0x40,"<0x%08x>",param3);
  return &DAT_0002408c;
}

void FUN_00010d74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x23eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}

void _DT_FINI(void)

{
  return;
}
