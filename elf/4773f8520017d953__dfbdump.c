void _DT_INIT(void)

{
  FUN_00011324();
  return;
}

void dfb_layer_id(void)

{
  dfb_layer_id();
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

void dfb_surface_dump_buffer(void)

{
  dfb_surface_dump_buffer();
  return;
}

void dfb_layers_enumerate(void)

{
  dfb_layers_enumerate();
  return;
}

void dfb_surface_pools_enumerate(void)

{
  dfb_surface_pools_enumerate();
  return;
}

int putchar(int __c)

{
  int iVar1;

  iVar1 = putchar(__c);
  return iVar1;
}

void fusion_ref_stat(void)

{
  fusion_ref_stat();
  return;
}

void dfb_wm_enum_windows(void)

{
  dfb_wm_enum_windows();
  return;
}

void dfb_layer_get_level(void)

{
  dfb_layer_get_level();
  return;
}

void dfb_layer_region_get_surface(void)

{
  dfb_layer_region_get_surface();
  return;
}

void dfb_windowstack_lock(void)

{
  dfb_windowstack_lock();
  return;
}

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}

void dfb_core_enum_surfaces(void)

{
  dfb_core_enum_surfaces();
  return;
}

int fflush(FILE *__stream)

{
  int iVar1;

  iVar1 = fflush(__stream);
  return iVar1;
}

void DirectFBError(void)

{
  DirectFBError();
  return;
}

void fusion_ref_down(void)

{
  fusion_ref_down();
  return;
}

void direct_thread_sleep(void)

{
  direct_thread_sleep();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}

void dfb_layer_context_get_primary_region(void)

{
  dfb_layer_context_get_primary_region();
  return;
}

void direct_clock_get_millis(void)

{
  direct_clock_get_millis();
  return;
}

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}

void dfb_core_enum_layer_contexts(void)

{
  dfb_core_enum_layer_contexts();
  return;
}

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;

  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}

void CoreLayer_GetPrimaryContext(void)

{
  CoreLayer_GetPrimaryContext();
  return;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void dfb_layer_context_windowstack(void)

{
  dfb_layer_context_windowstack();
  return;
}

void dfb_surface_pool_enumerate(void)

{
  dfb_surface_pool_enumerate();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int putc(int __c,FILE *__stream)

{
  int iVar1;

  iVar1 = putc(__c,__stream);
  return iVar1;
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

void dfb_windowstack_unlock(void)

{
  dfb_windowstack_unlock();
  return;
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

undefined4 FUN_00010f30(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long param3;
  long param2;
  undefined8 uVar8;
  undefined4 *local_34;
  int local_30 [3];

  uVar8 = __gnu_mcount_nc();
  local_34 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  local_30[0] = (int)uVar8;
  pcVar2 = malloc(0x100000);
  setvbuf(stdout,pcVar2,0,0x100000);
  iVar3 = DirectFBInit(local_30,&local_34);
  iVar5 = local_30[0];
  puVar1 = local_34;
  if (iVar3 == 0) {
    for (iVar3 = 1; iVar3 < iVar5; iVar3 = iVar3 + 1) {
      pcVar2 = (char *)puVar1[iVar3];
      iVar7 = strcmp(pcVar2,"-h");
      if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--help"), iVar7 == 0)) {
LAB_0001101c:
        FUN_00011560(*puVar1);
        return 0xfffffffe;
      }
      iVar7 = strcmp(pcVar2,"-v");
      if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--version"), iVar7 == 0)) {
        fprintf(stderr,"dfbdump version %s\n","1.6.3");
        return 0xfffffffe;
      }
      iVar7 = strcmp(pcVar2,"-l");
      if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--loop"), iVar7 == 0)) {
        DAT_000240ec = '\x01';
      }
      else {
        iVar7 = strcmp(pcVar2,"-s");
        if ((iVar7 != 0) && (iVar7 = strcmp(pcVar2,"--shm"), iVar7 != 0)) {
          iVar7 = strcmp(pcVar2,"-p");
          if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--pools"), iVar7 == 0)) {
            DAT_000240ed = '\x01';
          }
          else {
            iVar7 = strcmp(pcVar2,"-a");
            if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--allocs"), iVar7 == 0)) {
              DAT_000240ee = '\x01';
            }
            else {
              iVar7 = strcmp(pcVar2,"-dl");
              if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--dumplayer"), iVar7 == 0)) {
                DAT_000240e4 = 0xffffffff;
              }
              else {
                iVar7 = strcmp(pcVar2,"-ds");
                if ((iVar7 != 0) && (iVar7 = strcmp(pcVar2,"--dumpsurface"), iVar7 != 0))
                goto LAB_0001101c;
                DAT_000240e8 = 0xffffffff;
              }
            }
          }
        }
      }
    }
    iVar5 = DirectFBCreate(&DAT_000240f0);
    if (iVar5 == 0) {
      while( true ) {
        uVar8 = direct_clock_get_millis();
        uVar4 = FUN_000123f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000,0);
        uVar6 = FUN_00012148(uVar4,0x3c);
        FUN_000123dc(uVar4,0x3c);
        iVar3 = FUN_00012148(uVar6,0x3c);
        FUN_000123dc(uVar6,0x3c);
        iVar5 = iVar3 / 0x18;
        if (iVar5 == 0) {
          printf("\nDirectFB uptime: %02ld:%02ld:%02ld\n",iVar3 % 0x18,param2,param3);
        }
        else {
          if (iVar5 == 1) {
            pcVar2 = "\nDirectFB uptime: %ld day, %02ld:%02ld:%02ld\n";
          }
          else {
            pcVar2 = "\nDirectFB uptime: %ld days, %02ld:%02ld:%02ld\n";
          }
          printf(pcVar2,iVar5,iVar3 % 0x18,param2,param3);
        }
        puts(
            "\n-----------------------------[ Surfaces ]--------------------------------------------"
            );
        puts("Reference   FID  . Refs  Width Height  Format     ID     Video   System  Capabilities"
            );
        puts("-------------------------------------------------------------------------------------"
            );
        dfb_core_enum_surfaces(0,0x11a0f,&DAT_000240f4);
        puts("                                                       ------   ------");
        printf("                                                      %6dk  %6dk   -> %dk total\n",
               _DAT_000240f4 >> 10,_DAT_000240f8 + DAT_000240fc >> 10,
               _DAT_000240f4 + _DAT_000240f8 + DAT_000240fc >> 10);
        fflush(stdout);
        dfb_layers_enumerate(&LAB_00011bbc_1,0);
        fflush(stdout);
        if (DAT_000240ed != '\0') {
          putchar(10);
          putchar(10);
          puts(
              "-------------------------------------[ Surface Buffer Pools ]------------------------------------"
              );
          puts(
              "Name                 Priority   Used/Capacity S I/E Resource Type Support     CPU GPU Layer 0 - 2"
              );
          puts(
              "-------------------------------------------------------------------------------------------------"
              );
          dfb_surface_pools_enumerate(&LAB_000113b4_1,0);
          fflush(stdout);
        }
        if (DAT_000240ee != '\0') {
          putchar(10);
          dfb_surface_pools_enumerate(&LAB_00011908_1,0);
          fflush(stdout);
        }
        putchar(10);
        if (DAT_000240ec == '\0') break;
        direct_thread_sleep(2000000,0);
        _DAT_000240f4 = 0;
        _DAT_000240f8 = 0;
        DAT_000240fc = 0;
      }
      uVar4 = 0;
      if (DAT_000240f0 != 0) {
        (**(code **)(DAT_000240f0 + 0x10))();
        uVar4 = 0;
      }
    }
    else {
      DirectFBError("DirectFBCreate",iVar5);
      uVar4 = 0xfffffffd;
    }
  }
  else {
    DirectFBError("DirectFBInit");
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

void _INIT_1(void)

{
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_00010f30 + 1,in_stack_00000000,&uStack00000004,FUN_000125b8 + 1,
                    &DAT_000125f9,param_1);

  abort();
}

void __gmon_start__(void)

{
  if (DAT_000240dc == 0) {
    DAT_000240dc = 1;
    __monstartup((u_long)(entry + 1),(u_long)"%-20s ");
    __cxa_atexit(_mcleanup,0,DAT_000240c8);
    return;
  }
  return;
}

void FUN_00011324(void)

{
  if (DAT_000240dc == 0) {
    DAT_000240dc = 1;
    __monstartup((u_long)(entry + 1),(u_long)"%-20s ");
    __cxa_atexit(_mcleanup,0,DAT_000240c8);
    return;
  }
  return;
}

void FUN_00011348(void)

{
  return;
}

void FUN_0001136c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000240e0 == '\0') {
    FUN_00011348();
    DAT_000240e0 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00011560(void)

{
  char *param2;

  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Dump (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -l,  --loop         Run in loop mode, periodically dumping status (useful as secure master for debug)\n"
        ,stderr);
  fputs("   -s,  --shm          Show shared memory pool content (if debug enabled)\n",stderr);
  fputs("   -p,  --pools        Show information about surface pools\n",stderr);
  fputs("   -a,  --allocs       Show surface buffer allocations in surface pools\n",stderr);
  fputs("   -dl, --dumplayer    Dump surfaces of layer contexts into files (dfb_layer_context_REFID...)\n"
        ,stderr);
  fputs("   -ds, --dumpsurface  Dump surfaces (front buffers) into files (dfb_surface_REFID...)\n",
        stderr);
  fputs("   -h,  --help         Show this help message\n",stderr);
  fputs("   -v,  --version      Print version information\n",stderr);
  fputc(10,stderr);
  return;
}

undefined4 FUN_00011744(void)

{
  int iVar1;
  char *pcVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int *extraout_r2;
  int iVar4;
  uint unaff_lr;
  undefined8 uVar5;
  ulonglong uVar6;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c [10];

  uVar6 = (ulonglong)unaff_lr;
  __gnu_mcount_nc();
  local_44 = 0;
  local_40 = 0;
  if ((*(int *)(extraout_r1 + 0x1c) == 1) &&
     (iVar4 = *(int *)(extraout_r1 + 0xac), iVar1 = dfb_layer_id(extraout_r2), iVar4 == iVar1)) {
    iVar1 = fusion_ref_stat(extraout_r1 + 0x20,&local_48);
    if (iVar1 != 0) {
      printf("Fusion error %d!\n",iVar1);
      return 0;
    }
    uVar3 = 0;
    if ((DAT_000240e4 != 0) &&
       ((DAT_000240e4 < 0 || (DAT_000240e4 == *(int *)(extraout_r1 + 0x20))))) {
      uVar5 = dfb_layer_context_get_primary_region(extraout_r1,0,&local_44,DAT_000240e4,uVar6);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        uVar5 = dfb_layer_region_get_surface(local_44,&local_40);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == 0) {
          if (*(int *)(local_40 + 0x1c8) != 0) {
            snprintf((char *)local_3c,0x20,"dfb_layer_context_0x%08x",*(uint *)(extraout_r1 + 0x20))
            ;
            dfb_surface_dump_buffer(local_40,0,&DAT_00012a29,local_3c);
          }
          fusion_ref_down(local_40 + 0x20,0);
          uVar3 = extraout_r1_00;
        }
      }
    }
    printf("N/A              : ",uVar3);
    printf("%3d   ",local_48);
    printf("%4d x %4d  ",*(int *)(extraout_r1 + 0xd4),*(int *)(extraout_r1 + 0xd8));
    for (iVar1 = 0; (&DAT_00013230)[iVar1 * 2] != 0; iVar1 = iVar1 + 1) {
      if (*(int *)(extraout_r1 + 0xdc) == (&DAT_00013230)[iVar1 * 2]) {
        printf("%-8s ",(char *)(&DAT_00013234)[iVar1 * 2]);
        goto LAB_0001181a;
      }
    }
    printf("unknown  ");
LAB_0001181a:
    uVar5 = *(undefined8 *)(extraout_r1 + 0x178);
    printf("%.1f, %.1f -> %.1f, %.1f   ",(double)*(float *)(extraout_r1 + 0x174),
           (double)(float)uVar5,
           (double)(*(float *)(extraout_r1 + 0x174) + (float)((ulonglong)uVar5 >> 0x20)),
           (double)(*(float *)(extraout_r1 + 0x178) + *(float *)(extraout_r1 + 0x180)));
    printf("%2d     ",*(int *)(extraout_r1 + 0x100));
    if (*(char *)(extraout_r1 + 0xcc) == '\0') {
      pcVar2 = "       ";
    }
    else {
      pcVar2 = "(*)    ";
    }
    printf(pcVar2);
    if (*(int *)(*extraout_r2 + 0xb0) == extraout_r1) {
      pcVar2 = "SHARED   ";
    }
    else {
      pcVar2 = "PRIVATE  ";
    }
    printf(pcVar2);
    if (*(int *)(extraout_r1 + 0xf4) != 0) {
      printf("ROTATED %d ",*(int *)(extraout_r1 + 0xf4));
    }
    iVar1 = dfb_layer_get_level(extraout_r2,local_3c);
    if (iVar1 == 0) {
      printf("%3d",local_3c[0]);
    }
    else {
      printf("N/A");
    }
    putchar(10);
  }
  return 1;
}

int FUN_00011964(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  uVar8 = __gnu_mcount_nc();
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(int *)((int)uVar8 + 0x1c8) <= iVar2) {
      return iVar1;
    }
    iVar7 = *(int *)(*(int *)((int)uVar8 + 0x194) + iVar2 * 4);
    iVar3 = 0;
    for (iVar4 = 0;
        (iVar4 < *(int *)(iVar7 + 0xe0) &&
        (iVar5 = *(int *)(*(int *)(iVar7 + 0xdc) + iVar4 * 4), iVar5 != 0)); iVar4 = iVar4 + 1) {
      iVar6 = *(int *)(*(int *)(iVar5 + 0xdc) + 8);
      if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
        if (iVar6 == 0) goto LAB_000119b2;
      }
      else if (iVar6 != 0) {
LAB_000119b2:
        iVar3 = iVar3 + *(int *)(iVar5 + 0xd0);
      }
    }
    iVar1 = iVar1 + iVar3;
    iVar2 = iVar2 + 1;
  } while( true );
}

int FUN_000119be(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  iVar1 = __gnu_mcount_nc();
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x1c8); iVar3 = iVar3 + 1) {
    iVar5 = *(int *)(*(int *)(iVar1 + 0x194) + iVar3 * 4);
    for (iVar4 = 0; iVar4 < *(int *)(iVar5 + 0xe0); iVar4 = iVar4 + 1) {
      fusion_ref_stat(*(int *)(*(int *)(iVar5 + 0xdc) + iVar4 * 4) + 0x20,&local_20);
      iVar2 = iVar2 + local_20 + -1;
    }
  }
  return iVar2;
}

undefined4 FUN_00011a0e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  uchar uVar5;
  int *extraout_r2;
  int *piVar6;
  int local_40;
  char acStack_3c [36];

  __gnu_mcount_nc();
  if (*(int *)(extraout_r1 + 0x1c) == 1) {
    iVar1 = fusion_ref_stat(extraout_r1 + 0x20,&local_40);
    if (iVar1 != 0) {
      printf("Fusion error %d!\n",iVar1);
      return 0;
    }
    uVar4 = 0;
    if ((DAT_000240e8 != 0) &&
       (((DAT_000240e8 < 0 || (DAT_000240e8 == *(int *)(extraout_r1 + 0x20))) &&
        (*(int *)(extraout_r1 + 0x1c8) != 0)))) {
      snprintf(acStack_3c,0x20,"dfb_surface_0x%08x",*(uint *)(extraout_r1 + 0x20));
      dfb_surface_dump_buffer(extraout_r1,0,&DAT_00012a29,acStack_3c);
      uVar4 = extraout_r1_00;
    }
    printf("N/A              : ",uVar4);
    printf("%3d   ",local_40);
    printf("%4d x %4d   ",*(int *)(extraout_r1 + 0xd0),*(int *)(extraout_r1 + 0xd4));
    for (piVar6 = &DAT_00013230; *piVar6 != 0; piVar6 = piVar6 + 2) {
      if (*(int *)(extraout_r1 + 0xd8) == *piVar6) {
        printf("%8s ",piVar6[1]);
      }
    }
    printf("%5d  ",*(int *)(extraout_r1 + 0x14));
    iVar1 = FUN_00011964(extraout_r1,1);
    iVar2 = FUN_00011964(extraout_r1,0);
    *extraout_r2 = *extraout_r2 + iVar1;
    extraout_r2[1] = extraout_r2[1] + iVar2;
    if ((iVar1 != 0) && (iVar1 < 0x400)) {
      iVar1 = 0x400;
    }
    if ((iVar2 != 0) && (iVar2 < 0x400)) {
      iVar2 = 0x400;
    }
    iVar3 = FUN_000119be(extraout_r1);
    if (iVar3 == 0) {
      uVar5 = ' ';
    }
    else {
      uVar5 = '*';
    }
    printf("%5dk%c  ",iVar1 >> 10,uVar5);
    iVar1 = FUN_000119be(extraout_r1);
    if (iVar1 == 0) {
      uVar5 = ' ';
    }
    else {
      uVar5 = '*';
    }
    printf("%5dk%c  ",iVar2 >> 10,uVar5);
    if (*(int *)(extraout_r1 + 0xe0) << 0x1e < 0) {
      printf("system only  ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x1d < 0) {
      printf("video only   ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x19 < 0) {
      printf("interlaced   ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x1b < 0) {
      printf("double       ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x16 < 0) {
      printf("triple       ");
    }
    if (*(int *)(extraout_r1 + 0xe0) << 0x13 < 0) {
      printf("premultiplied");
    }
    putchar(10);
  }
  return 1;
}

undefined4 FUN_00011c74(void)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *param2;
  undefined4 uVar8;

  iVar1 = __gnu_mcount_nc();
  iVar3 = *(int *)(iVar1 + 0xc0);
  if ((iVar3 == 0) || (iVar2 = *(int *)(iVar3 + 200), iVar2 == 0)) {
    iVar3 = 0;
    param2 = " ? ";
    pcVar6 = "???";
  }
  else {
    iVar7 = *(int *)(iVar2 + 0x1e4);
    uVar8 = *(undefined4 *)(iVar2 + 0x1c8);
    iVar5 = *(int *)(iVar2 + 0x194);
    FUN_0001212c(iVar7,uVar8);
    if (iVar3 == *(int *)(iVar5 + *(int *)(iVar2 + extraout_r1 * 4 + 0x1cc) * 4)) {
      pcVar6 = "front";
    }
    else {
      FUN_0001212c(iVar7 + 1,uVar8);
      if (iVar3 == *(int *)(iVar5 + *(int *)(iVar2 + extraout_r1_00 * 4 + 0x1cc) * 4)) {
        pcVar6 = "back";
      }
      else {
        FUN_0001212c(iVar7 + 2,uVar8);
        pcVar6 = "idle";
        if (iVar3 != *(int *)(iVar5 + *(int *)(iVar2 + extraout_r1_01 * 4 + 0x1cc) * 4)) {
          pcVar6 = "";
        }
      }
    }
    if (*(uint *)(iVar1 + 0xb0) < *(uint *)(iVar3 + 0xb0)) {
      param2 = "   ";
    }
    else if (*(uint *)(iVar1 + 0xb0) == *(uint *)(iVar3 + 0xb0)) {
      if (*(uint *)(iVar1 + 0xb4) < *(uint *)(iVar3 + 0xb4)) {
        param2 = "   ";
      }
      else {
        param2 = " * ";
      }
    }
    else {
      param2 = " * ";
    }
    iVar3 = *(int *)(iVar3 + 0xe0);
  }
  printf("%9lu %8d  ",*(ulong *)(iVar1 + 0xd4),*(int *)(iVar1 + 0xd0));
  printf("%4d x %4d   ",*(int *)(iVar1 + 0x144),*(int *)(iVar1 + 0x148));
  for (piVar4 = &DAT_00013230; *piVar4 != 0; piVar4 = piVar4 + 2) {
    if (*(int *)(iVar1 + 0x14c) == *piVar4) {
      printf("%8s ",piVar4[1]);
    }
  }
  printf(" %-5s %s",pcVar6,param2);
  printf("%d  %2lu  ",iVar3,*(ulong *)(iVar1 + 0x1e0));
  if (*(int *)(iVar1 + 0x1dc) << 0x1b < 0) {
    pcVar6 = "SHARED  ";
  }
  else {
    pcVar6 = "PRIVATE ";
  }
  printf(pcVar6);
  if (*(int *)(iVar1 + 0x1dc) << 0x1f < 0) {
    printf("LAYER ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x1e < 0) {
    printf("WINDOW ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x1d < 0) {
    printf("CURSOR ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x1c < 0) {
    printf("FONT ");
  }
  putchar(0x20);
  if (*(int *)(iVar1 + 0x1dc) << 0x17 < 0) {
    printf("INTERNAL ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x16 < 0) {
    printf("EXTERNAL ");
  }
  putchar(0x20);
  if (*(int *)(iVar1 + 0x154) << 0x1e < 0) {
    printf("system only  ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x1d < 0) {
    printf("video only   ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x19 < 0) {
    printf("interlaced   ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x1b < 0) {
    printf("double       ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x16 < 0) {
    printf("triple       ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x13 < 0) {
    printf("premultiplied");
  }
  printf("   %d\n",*(int *)(iVar1 + 0x20));
  return 0;
}

ulonglong FUN_00011ed0(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;

  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }


  uVar2 = (*(code *)(&UNK_00011f08 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}

void FUN_0001212c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00011ed0();
  return;
}

ulonglong FUN_00012148(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;

  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {


      uVar4 = (*(code *)(&UNK_00012190 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}

uint FUN_0001214e(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;

  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {


    uVar1 = (*(code *)(&UNK_00012190 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}

void FUN_000123dc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0001214e();
  return;
}

undefined8 FUN_000123f8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  int local_8;

  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return CONCAT44(local_8,iVar1);
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar2 = FUN_000124a4(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return uVar2;
    }
    uVar2 = FUN_000124a4(-param_1,iVar1,param_3,param_4,&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if (param_4 < 0) {
    uVar2 = FUN_000124a4(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_000124a4();
  return uVar2;
}

undefined8 FUN_000124a4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_00012550;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00012550:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}

void FUN_000125b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
