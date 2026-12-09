/* Ghidra decompilation; not original vendor source. */
/* Program: uirender | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010ec4 */

void _DT_INIT(void)

{
  FUN_0001147c();
  return;
}



/* FUNCTION open @ 00010ee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION abort @ 00010ef0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __cxa_begin_catch @ 00010efc */

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}



/* FUNCTION __xstat @ 00010f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010f14 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION system @ 00010f2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION fopen @ 00010f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION operator.delete @ 00010f44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION memset @ 00010f50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION property_set @ 00010f5c */

void property_set(void)

{
  property_set();
  return;
}



/* FUNCTION usleep @ 00010f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION GetInstance @ 00010f74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
  GetInstance();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010f80 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION destroy @ 00010f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION memcpy @ 00010f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __cxa_end_cleanup @ 00010fa4 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION printf @ 00010fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __cxa_end_catch @ 00010fbc */

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}



/* FUNCTION setvbuf @ 00010fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;
  
  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}



/* FUNCTION malloc @ 00010fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION dup2 @ 00010ff0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}



/* FUNCTION puts @ 00011000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION fread @ 0001100c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION self @ 00011018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
  self();
  return;
}



/* FUNCTION operator.delete @ 00011028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00011040 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION create @ 0001104c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
  create(param_1,param_2);
  return;
}



/* FUNCTION _INIT_1 @ 00011058 */

void _INIT_1(void)

{
  int __fd;
  
  __fd = open("/dev/log_main",2);
  if (__fd < 0) {
    return;
  }
  dup2(__fd,1);
  setvbuf(stdout,(char *)0x0,1,0);
  close(__fd);
  return;
}



/* FUNCTION FUN_0001109c @ 0001109c */

undefined4 FUN_0001109c(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  FILE *__stream;
  UiRenderStreamHeader_s *pUVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  size_t sVar9;
  size_t __n;
  char *pcVar10;
  void *local_1c0;
  int local_1bc;
  int local_1b8;
  int iStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  stat sStack_1a8;
  undefined1 auStack_14c [288];
  
  _INIT_1();
  local_1c0 = (void *)0x0;
  local_1bc = 0;
  if (param_1 < 2) {
    puts("please input play file.");
    property_set("shutdown.animation.start",&DAT_000119cc);
  }
  else {
    DAT_000220b0 = (int *)dispctrl::SPDispControl::GetInstance();
    if (DAT_000220b0 == (int *)0x0) {
      puts("m_dispctrl getInstance failed");
    }
    else {
      iVar4 = __xstat(3,*(char **)(param_2 + 4),&sStack_1a8);
      if (iVar4 == 0) {
        printf("file: %s, size: %d\n",*(char **)(param_2 + 4),sStack_1a8.st_size);
        pcVar10 = *(char **)(param_2 + 4);
        __stream = fopen(pcVar10,"r");
        if (__stream == (FILE *)0x0) {
          printf("open %s failed.\n",pcVar10);
          property_set("shutdown.animation.start",&DAT_000119cc);
        }
        else {
          (**(code **)(*DAT_000220b0 + 0x74))(DAT_000220b0,0,0,0,0);
          (**(code **)(*DAT_000220b0 + 0x78))(DAT_000220b0,0);
          DAT_000220ac = operator_new(0x14);
          *DAT_000220ac = 0;
          DAT_000220ac[1] = 0;
          DAT_000220ac[2] = 0;
          DAT_000220ac[3] = 0;
          DAT_000220ac[4] = 0;
          FUN_0001150c();
          usleep(200000);
          pcVar10 = malloc(sStack_1a8.st_size);
          fread(pcVar10,1,sStack_1a8.st_size,__stream);
          pUVar5 = memset(auStack_14c,0,0x11c);
          piVar8 = DAT_000220ac;
          pUVar5[4] = (UiRenderStreamHeader_s)0x0;
          *(undefined4 *)pUVar5 = 5;
          *(undefined4 *)(pUVar5 + 0xc) = 0x1e;
          *(undefined2 *)(pUVar5 + 0x12) = 100;
          *(undefined2 *)(pUVar5 + 8) = 0x400;
          *(undefined2 *)(pUVar5 + 6) = 600;
          pUVar5[0x10] = (UiRenderStreamHeader_s)0x1;
          iVar6 = video::SPVideoUiRender::create("uiRender",pUVar5);
          piVar3 = DAT_000220ac;
          *piVar8 = iVar6;
          if (*piVar3 != 0) {
            (**(code **)(*DAT_000220b0 + 0x44))(DAT_000220b0,2,0);
            (**(code **)(*DAT_000220b0 + 0x3c))(DAT_000220b0,0);
            printf("set PlaneMask = %d\n",0);
            local_1b0 = 0x400;
            uStack_1ac = 600;
            local_1b8 = iVar4;
            iStack_1b4 = iVar4;
            (**(code **)(*DAT_000220b0 + 8))(DAT_000220b0,1);
            (*(code *)**(undefined4 **)*DAT_000220ac)
                      ((undefined4 *)*DAT_000220ac,&local_1c0,&local_1bc);
            printf("addr = 0x%p, size=%d\n",local_1c0,local_1bc);
            if (*DAT_000220ac != 0) {
              bVar2 = false;
              sVar9 = sStack_1a8.st_size;
              while (1 < sVar9 - 4) {
                __n = 1;
                pcVar1 = pcVar10;
                while ((((pcVar7 = pcVar1 + 1, *pcVar7 != '\0' || (pcVar1[2] != '\0')) ||
                        (pcVar1[3] != '\0')) || (pcVar1[4] != '\x01'))) {
                  __n = __n + 1;
                  pcVar1 = pcVar7;
                  if (__n == sVar9 - 4) goto LAB_00011254;
                }
                memcpy(local_1c0,pcVar10,__n);
                sVar9 = sVar9 - __n;
                iVar4 = (**(code **)(*(int *)*DAT_000220ac + 4))
                                  ((int *)*DAT_000220ac,0,local_1c0,__n,0xff,0xff);
                if (!bVar2) {
                  (**(code **)(*DAT_000220b0 + 0x78))(DAT_000220b0,0,0);
                }
                if (iVar4 != 0) {
                  printf("err in render(%d)\n",iVar4);
                  goto LAB_0001125c;
                }
                bVar2 = true;
                usleep(33000);
                if (*DAT_000220ac == 0) goto LAB_0001125c;
                pcVar10 = pcVar7;
              }
LAB_00011254:
              puts("read buf end");
            }
LAB_0001125c:
            system("logset FLUSH");
            system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
            system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty");
            piVar8 = (int *)dispctrl::SPDispControl::GetInstance();
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0x74))(piVar8,0,0,0,0);
              (**(code **)(*piVar8 + 0x78))(piVar8,0,1);
            }
            usleep(50000);
            system("poweroff -f");
            do {
              usleep(1000000);
            } while( true );
          }
          puts("ui is null");
          property_set("shutdown.animation.start",&DAT_000119cc);
        }
      }
      else {
        printf("Error: file %s not exist\n",*(char **)(param_2 + 4));
      }
    }
  }
  system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
  system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty");
  piVar8 = (int *)dispctrl::SPDispControl::GetInstance();
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x74))(piVar8,0,0,0,0);
    (**(code **)(*piVar8 + 0x78))(piVar8,0,1);
  }
  puts("ERROR: shutdown animation play failed");
  system("logset FLUSH");
  usleep(50000);
  system("poweroff -f");
  return 0;
}



/* FUNCTION entry @ 0001144c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x1109d,in_stack_00000000,&uStack00000004,0x118f1,&DAT_00011931,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_0001147c @ 0001147c */

/* WARNING: Removing unreachable block (ram,0x00011490) */

void FUN_0001147c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000114a0 @ 000114a0 */

/* WARNING: Removing unreachable block (ram,0x000114b4) */
/* WARNING: Removing unreachable block (ram,0x000114be) */

void FUN_000114a0(void)

{
  return;
}



/* FUNCTION FUN_000114c4 @ 000114c4 */

/* WARNING: Removing unreachable block (ram,0x000114e0) */
/* WARNING: Removing unreachable block (ram,0x000114ea) */

void FUN_000114c4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000114f0 */

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    FUN_000114a0();
    DAT_000220a8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011508 */

/* WARNING: Removing unreachable block (ram,0x000114e0) */
/* WARNING: Removing unreachable block (ram,0x000114ea) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001150c @ 0001150c */

/* WARNING: Removing unreachable block (ram,0x0001172a) */
/* WARNING: Removing unreachable block (ram,0x00011732) */
/* WARNING: Removing unreachable block (ram,0x0001173e) */
/* WARNING: Removing unreachable block (ram,0x00011722) */
/* WARNING: Removing unreachable block (ram,0x00011796) */
/* WARNING: Removing unreachable block (ram,0x0001178e) */
/* WARNING: Removing unreachable block (ram,0x00011782) */
/* WARNING: Removing unreachable block (ram,0x0001179e) */

void FUN_0001150c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  char *local_30;
  undefined4 local_2c;
  char local_28 [16];
  
  if (param_1 == 0) {
    puts("Error: mH264Playback is NULL");
    return;
  }
  local_2c = 10;
  builtin_strncpy(local_28,"MainScreen",0xb);
  local_30 = local_28;
  puVar3 = operator_new(8);
  puVar3[1] = param_1;
  *puVar3 = &PTR_LAB_000117f4_1_00021e38;
  puVar4 = operator_new(0x10);
  puVar4[1] = 1;
  puVar4[2] = 1;
  piVar5 = *(int **)(param_1 + 8);
  puVar4[3] = puVar3;
  *(undefined4 **)(param_1 + 4) = puVar3;
  *puVar4 = &PTR_LAB_000117f8_1_00021e5c;
  *(undefined4 **)(param_1 + 8) = puVar4;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar5 + 8))();
      piVar6 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar5 + 0xc))();
      }
    }
  }
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_40 + 4))(&local_38,local_40,&local_30,param_1 + 4);
  piVar5 = local_34;
  uVar2 = local_38;
  piVar6 = *(int **)(param_1 + 0x10);
  local_38 = 0;
  local_34 = (int *)0x0;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(int **)(param_1 + 0x10) = piVar5;
  if (piVar6 != (int *)0x0) {
    piVar5 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar6 + 8))();
      piVar5 = piVar6 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar6 + 0xc))();
      }
    }
    piVar5 = local_34;
    if (local_34 != (int *)0x0) {
      piVar6 = local_34 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*local_34 + 8))(local_34);
        piVar6 = piVar5 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  }
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*local_3c + 8))();
      piVar5 = local_3c + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*local_3c + 0xc))();
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(*(int **)(param_1 + 0xc),6);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  iVar7 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  if (iVar7 == 0) {
    return;
  }
  puts("take success");
  return;
}



/* FUNCTION FUN_00011830 @ 00011830 */

void FUN_00011830(int param_1)

{
  puts("taked");
  video::SPVideoUiRender::destroy((SPVideoUiRender *)**(undefined4 **)(param_1 + 4));
  **(undefined4 **)(param_1 + 4) = 0;
  return;
}



/* FUNCTION _M_release @ 00011878 */

/* WARNING: Removing unreachable block (ram,0x000118d8) */
/* WARNING: Removing unreachable block (ram,0x000118e0) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int iVar3;
  
  p_Var2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    iVar3 = *(int *)p_Var2;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*(int *)this + 8))(this);
    p_Var2 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      iVar3 = *(int *)p_Var2;
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
                    /* WARNING: Could not recover jumptable at 0x000118d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0xc))(this);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_000118f0 @ 000118f0 */

void FUN_000118f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21d88;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00011934 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_key_create @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_key_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setvbuf @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup2 @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_rethrow @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION property_set @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */

void property_set(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GetInstance @ 00023080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00023084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 0002308c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


