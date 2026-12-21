void _DT_INIT(void)

{
  FUN_00010b24();
  return;
}

void abort(void)

{

  abort();
}

void DirectFBSetOption(void)

{
  DirectFBSetOption();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}

void DirectFBError(void)

{
  DirectFBError();
  return;
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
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

undefined4 FUN_00010780(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  char *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;

  uVar8 = __gnu_mcount_nc();
  local_9c = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  local_98 = (int)uVar8;
  iVar2 = DirectFBInit(&local_98,&local_9c);
  iVar3 = local_98;
  puVar1 = local_9c;
  if (iVar2 != 0) {
    DirectFBError("DirectFBInit() failed",iVar2);
    return 0xffffffff;
  }
  for (iVar2 = 1; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    pcVar6 = (char *)puVar1[iVar2];
    if (*pcVar6 == '-') {
      iVar4 = strcmp(pcVar6,"-h");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) goto LAB_00010826;
      iVar4 = strcmp(pcVar6,"-v");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
        fprintf(stderr,"dfbg version %s\n","1.6.3");
        return 0xfffffffe;
      }
      iVar4 = strcmp(pcVar6,"-c");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--color"), iVar4 == 0)) {
        DAT_00022078 = 1;
      }
      else {
        iVar4 = strcmp(pcVar6,"-t");
        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--tile"), iVar4 == 0)) {
          DAT_0002207c = 1;
        }
        else {
          iVar4 = strcmp(pcVar6,"-p");
          if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--premultiplied"), iVar4 == 0)) {
            DAT_00022080 = 1;
          }
        }
      }
    }
    else {
      if (DAT_00022074 != (char *)0x0) goto LAB_00010826;
      DAT_00022074 = pcVar6;
    }
  }
  if (DAT_00022074 == (char *)0x0) {
LAB_00010826:
    FUN_00010bb4(*puVar1);
    return 0xfffffffe;
  }
  DirectFBSetOption("bg-none",0);
  DirectFBSetOption("no-cursor",0);
  iVar3 = DirectFBCreate(&DAT_00022084);
  if (iVar3 != 0) {
    DirectFBError("DirectFBCreate() failed");
    return 0xfffffffd;
  }
  iVar3 = (**(code **)(DAT_00022084 + 0x38))(DAT_00022084,0,&DAT_00022088);
  if (iVar3 != 0) {
    DirectFBError("IDirectFB::GetDisplayLayer() failed",iVar3);
    (**(code **)(DAT_00022084 + 0x10))();
    return 0xfffffffc;
  }
  iVar3 = (**(code **)(DAT_00022088 + 0x2c))(DAT_00022088,2);
  if (iVar3 != 0) {
    DirectFBError("IDirectFBDisplayLayer::SetCooperativeLevel() failed",iVar3);
    (**(code **)(DAT_00022088 + 0x10))();
    (**(code **)(DAT_00022084 + 0x10))();
    return 0xfffffffb;
  }
  if (DAT_00022078 == 0) {
    iVar3 = (**(code **)(DAT_00022084 + 0x4c))(DAT_00022084,DAT_00022074,&local_94);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(local_94 + 0x14))(local_94,&local_6c);
      if (iVar3 == 0) {
        local_6c = (char *)((uint)local_6c | 1);
        local_68 = 0x100000;
        if (DAT_00022080 != 0) {
          local_68 = 0x101000;
        }
        if (DAT_0002207c == 0) {
          iVar3 = (**(code **)(DAT_00022088 + 0x30))(DAT_00022088,&local_90);
          if (iVar3 != 0) {
            pcVar6 = "IDirectFBDisplayLayer::GetConfiguration() failed";
            goto LAB_00010976;
          }
          local_64 = local_8c;
          local_60 = local_88;
        }
        iVar3 = (**(code **)(DAT_00022084 + 0x24))(DAT_00022084,&local_6c,&local_90);
        if (iVar3 != 0) {
          pcVar6 = "IDirectFB::CreateSurface() failed";
          goto LAB_00010976;
        }
        iVar3 = (**(code **)(local_94 + 0x1c))(local_94,local_90,0);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(DAT_00022088 + 0x74))(DAT_00022088,local_90);
          if (iVar3 != 0) {
            pcVar6 = "IDirectFBDisplayLayer::SetBackgroundImage() failed";
            goto LAB_000109d8;
          }
          if (DAT_0002207c == 0) {
            uVar7 = 2;
          }
          else {
            uVar7 = 3;
          }
          iVar3 = (**(code **)(DAT_00022088 + 0x70))(DAT_00022088,uVar7);
          if (iVar3 != 0) {
            pcVar6 = "IDirectFBDisplayLayer::SetBackgroundMode() failed";
            goto LAB_000109d8;
          }
        }
        else {
          pcVar6 = "IDirectFBImageProvider::RenderTo() failed";
LAB_000109d8:
          DirectFBError(pcVar6,iVar3);
        }
        (**(code **)(local_90 + 0x10))();
      }
      else {
        pcVar6 = "IDirectFBImageProvider::GetSurfaceDescription() failed";
LAB_00010976:
        DirectFBError(pcVar6,iVar3);
      }
      (**(code **)(local_94 + 0x10))();
      goto LAB_00010916;
    }
    pcVar6 = "IDirectFB::CreateImageProvider() failed";
  }
  else {
    if (*DAT_00022074 == '#') {
      DAT_00022074 = DAT_00022074 + 1;
    }
    uVar5 = strtoul(DAT_00022074,&local_6c,0x10);
    if (*local_6c != '\0') {
      fprintf(stderr,"Invalid characters in color string: \'%s\'\n",local_6c);
      goto LAB_00010916;
    }
    iVar3 = (**(code **)(DAT_00022088 + 0x78))
                      (DAT_00022088,(uVar5 & 0xffffff) >> 0x10,(uVar5 & 0xffff) >> 8,uVar5 & 0xff,
                       uVar5 >> 0x18);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_00022088 + 0x70))(DAT_00022088,1);
      if (iVar3 == 0) goto LAB_00010916;
      pcVar6 = "IDirectFBDisplayLayer::SetBackgroundMode() failed";
    }
    else {
      pcVar6 = "IDirectFBDisplayLayer::SetBackgroundColor() failed";
    }
  }
  DirectFBError(pcVar6,iVar3);
LAB_00010916:
  (**(code **)(DAT_00022088 + 0x10))();
  (**(code **)(DAT_00022084 + 0x10))();
  return 0;
}

void _INIT_1(void)

{
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_00010780 + 1,in_stack_00000000,&uStack00000004,FUN_00010c38 + 1,
                    &DAT_00010c79,param_1);

  abort();
}

void __gmon_start__(void)

{
  if (DAT_0002206c == 0) {
    DAT_0002206c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00022060);
    return;
  }
  return;
}

void FUN_00010b24(void)

{
  if (DAT_0002206c == 0) {
    DAT_0002206c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00022060);
    return;
  }
  return;
}

void FUN_00010b48(void)

{
  return;
}

void FUN_00010b6c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    FUN_00010b48();
    DAT_00022070 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010bb4(void)

{
  char *param2;

  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Desktop Background Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options] <imagefile>|<color>\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -c, --color          Set <color> in AARRGGBB format (hexadecimal).\n",stderr);
  fputs("   -t, --tile           Set tiled mode.\n",stderr);
  fputs("   -p, --premultiplied  Create the surface with DSCAPS_PREMULTIPLIED\n",stderr);
  fputs("   -h, --help           Show this help message\n",stderr);
  fputs("   -v, --version        Print version information\n",stderr);
  fputc(10,stderr);
  return;
}

void FUN_00010c38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21eb8;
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
