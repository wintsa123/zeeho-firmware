void _DT_INIT(void)

{
  FUN_00010df8();
  return;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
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

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchr(__s,__c);
  return pcVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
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

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;

  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}

undefined4 FUN_000108d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *__s;
  code *pcVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined4 local_129c;
  undefined4 local_1298;
  undefined4 local_1284;
  undefined4 local_1280;
  int local_127c;
  int local_1278;
  timespec local_1274;
  timespec tStack_126c;
  char acStack_1264 [64];
  undefined1 auStack_1224 [8];
  uint local_121c;
  undefined4 local_1138;
  int local_1134;
  int local_112c;
  int local_111c;
  int local_1104;
  undefined4 local_1100;
  char local_104c [4104];

  uVar21 = __gnu_mcount_nc();
  local_127c = (int)((ulonglong)uVar21 >> 0x20);
  local_1278 = (int)uVar21;
  local_104c[0] = '\0';
  local_104c[1] = '\0';
  local_104c[2] = '\0';
  local_104c[3] = '\0';
  memset(local_104c + 4,0,0xffc);
  pcVar6 = getenv("HOME");
  if (pcVar6 == (char *)0x0) {
    strcpy(acStack_1264,"root/.directfbrc");
  }
  else {
    sprintf(acStack_1264,"%s/.directfbrc",pcVar6);
  }
  iVar7 = open(acStack_1264,0);
  if (iVar7 != -1) {
    read(iVar7,local_104c,0x1000);
    close(iVar7);
    pcVar6 = strstr(local_104c,"penmount-device");
    if ((pcVar6 != (char *)0x0) && (pcVar6 = strchr(pcVar6,0x3d), pcVar6 != (char *)0x0)) {
      __s = pcVar6 + 1;
      *pcVar6 = '\0';
      pcVar6 = strchr(__s,0x3a);
      if ((pcVar6 != (char *)0x0) || (pcVar6 = strchr(__s,10), pcVar6 != (char *)0x0)) {
        *pcVar6 = '\0';
      }
      goto LAB_0001091a;
    }
  }
  __s = "/dev/ttyS0";
LAB_0001091a:
  printf("penmount device \'%s\'\n",__s);
  sprintf(acStack_1264,"--dfb:penmount-device=%s:raw",__s);
  *(char **)(local_127c + local_1278 * 4) = acStack_1264;
  local_1278 = local_1278 + 1;
  iVar7 = DirectFBInit(&local_1278,&local_127c);
  if ((iVar7 == 0) && (iVar7 = DirectFBCreate(&DAT_00022084), iVar7 == 0)) {
    (**(code **)(DAT_00022084 + 0x1c))(DAT_00022084,auStack_1224);
    iVar7 = (**(code **)(DAT_00022084 + 0x14))(DAT_00022084,1);
    if (iVar7 != 0) {
      DirectFBError("Failed requesting exclusive access",iVar7);
    }
    iVar7 = (**(code **)(DAT_00022084 + 0x48))(DAT_00022084,7,0,&DAT_00022088);
    if (iVar7 == 0) {
      local_1134 = 0x211;
      local_1138 = 1;
      if ((local_121c & 1) == 0) {
        local_1134 = 0x213;
      }
      iVar7 = (**(code **)(DAT_00022084 + 0x24))(DAT_00022084,&local_1138,&DAT_0002208c);
      if (iVar7 == 0) {
        (**(code **)(DAT_0002208c + 0x1c))(DAT_0002208c,&DAT_00022094);
        (**(code **)(DAT_0002208c + 0x5c))(DAT_0002208c,0,0,0,0xff);
        iVar7 = DAT_00022094 / 10;
        iVar1 = DAT_00022090 / 10;
        iVar2 = (DAT_00022094 * 9) / 10;
        iVar3 = (DAT_00022090 * 9) / 10;
        (**(code **)(DAT_0002208c + 0x68))(DAT_0002208c,0xff,0,0,0xff);
        (**(code **)(DAT_0002208c + 0xb0))(DAT_0002208c,iVar2 + -10,iVar3,iVar2 + 10,iVar3);
        (**(code **)(DAT_0002208c + 0xb0))(DAT_0002208c,iVar2,iVar3 + -10,iVar2,iVar3 + 10);
        iVar8 = (**(code **)(DAT_0002208c + 0x50))(DAT_0002208c,0,0);
        if (iVar8 == 0) {
          fVar13 = (float)VectorSignedToFloat(iVar2 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat(iVar3 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
          bVar5 = false;
          iVar8 = 0;
          iVar12 = 0;
          local_129c = 0;
          local_1298 = local_129c;
          local_1284 = local_129c;
          local_1280 = local_129c;
          do {
            local_1274.tv_sec = 0;
            local_1274.tv_nsec = 10000;
            nanosleep(&local_1274,&tStack_126c);
            if (iVar12 < 0x1e) {
              iVar12 = iVar12 + 1;
            }
            else {
              if (bVar5) {
                (**(code **)(DAT_0002208c + 0x68))(DAT_0002208c,0xff,0,0,0xff);
              }
              else {
                (**(code **)(DAT_0002208c + 0x68))(DAT_0002208c,0,0xff,0);
              }
              if (iVar8 == 0) {
                (**(code **)(DAT_0002208c + 0xb0))(DAT_0002208c,iVar7 + -10,iVar1,iVar7 + 10,iVar1);
                iVar10 = iVar1 + 10;
                pcVar11 = *(code **)(DAT_0002208c + 0xb0);
                iVar12 = iVar1 + -10;
                iVar9 = iVar7;
LAB_00010c22:
                (*pcVar11)(DAT_0002208c,iVar9,iVar12,iVar9,iVar10);
              }
              else if (iVar8 == 1) {
                (**(code **)(DAT_0002208c + 0xb0))(DAT_0002208c,iVar2 + -10,iVar3,iVar2 + 10,iVar3);
                pcVar11 = *(code **)(DAT_0002208c + 0xb0);
                iVar12 = iVar3 + -10;
                iVar9 = iVar2;
                iVar10 = iVar3 + 10;
                goto LAB_00010c22;
              }
              iVar12 = 0;
              (**(code **)(DAT_0002208c + 0x50))(DAT_0002208c,0);
              bVar5 = (bool)(bVar5 ^ 1);
            }
            bVar4 = false;
            while (iVar9 = (**(code **)(DAT_00022088 + 0x20))(DAT_00022088,&local_1138), iVar9 == 0)
            {
              if (local_1134 == 5) {
                if (local_112c << 0x1e < 0) {
                  if (local_1104 == 0) {
                    local_129c = local_1100;
                  }
                  else if (local_1104 == 1) {
                    local_1298 = local_1100;
                  }
                }
              }
              else if (local_1134 == 3) {
                iVar8 = iVar8 + 1;
                if (iVar8 == 1) {
                  local_1280 = local_1298;
                  local_1284 = local_129c;
                }
                else if (iVar8 == 2) {
                  puts(
                      "Insert followed values into source code of penmount\'s driver\n\'inputdrivers/penmount/penmount.c:96,99\' and rebuild:"
                      );
                  bVar4 = true;
                  fVar18 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
                  fVar16 = (float)VectorSignedToFloat(local_129c,(byte)(in_fpscr >> 0x16) & 3);
                  fVar15 = (float)VectorSignedToFloat(local_1284,(byte)(in_fpscr >> 0x16) & 3);
                  fVar19 = fVar18 * (1.0 / fVar13) * (fVar16 - fVar15);
                  fVar20 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar17 = (float)VectorSignedToFloat(local_1298,(byte)(in_fpscr >> 0x16) & 3);
                  fVar18 = (float)VectorSignedToFloat(local_1280,(byte)(in_fpscr >> 0x16) & 3);
                  fVar20 = fVar20 * (1.0 / fVar14) * (fVar17 - fVar18);
                  printf("min_x=%d min_y=%d\n",(int)(longlong)((fVar15 - fVar19) + 0.5),
                         (int)(longlong)((fVar18 - fVar20) + 0.5));
                  printf("max_x=%d max_y=%d\n",(int)(longlong)(fVar16 + fVar19 + 0.5),
                         (int)(longlong)(fVar17 + fVar20 + 0.5));
                }
              }
              if ((local_1134 == 1) && (local_111c == 0xf640)) {
                bVar4 = true;
              }
            }
            if (bVar4) {
              (**(code **)(DAT_0002208c + 0x10))();
              (**(code **)(DAT_00022088 + 0x10))();
              (**(code **)(DAT_00022084 + 0x10))();
              return 0;
            }
          } while( true );
        }
        DirectFBError("Failed flipping the primary surface",iVar8);
        (**(code **)(DAT_0002208c + 0x10))();
      }
      else {
        DirectFBError("Failed creating primary surface",iVar7);
      }
      (**(code **)(DAT_00022088 + 0x10))();
    }
    else {
      DirectFBError("CreateInputEventBuffer failed",iVar7);
    }
    (**(code **)(DAT_00022084 + 0x10))();
  }
  return 1;
}

void _INIT_1(void)

{
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_000108d0 + 1,in_stack_00000000,&uStack00000004,FUN_00010e88 + 1,
                    &DAT_00010ec9,param_1);

  abort();
}

void __gmon_start__(void)

{
  if (DAT_0002207c == 0) {
    DAT_0002207c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"/dev/ttyS0");
    __cxa_atexit(_mcleanup,0,DAT_00022078);
    return;
  }
  return;
}

void FUN_00010df8(void)

{
  if (DAT_0002207c == 0) {
    DAT_0002207c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"/dev/ttyS0");
    __cxa_atexit(_mcleanup,0,DAT_00022078);
    return;
  }
  return;
}

void FUN_00010e1c(void)

{
  return;
}

void FUN_00010e40(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    FUN_00010e1c();
    DAT_00022080 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010e88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
