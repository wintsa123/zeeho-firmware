void _DT_INIT(void)

{
  FUN_0001147c();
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

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

int system(char *__command)

{
  int iVar1;

  iVar1 = system(__command);
  return iVar1;
}

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void property_set(void)

{
  property_set();
  return;
}

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}

void dispctrl::SPDispControl::GetInstance(void)

{
  GetInstance();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
  destroy(param_1);
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;

  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

int dup2(int __fd,int __fd2)

{
  int iVar1;

  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;

  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}

void resourcemanager::ResourceManager::self(void)

{
  self();
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
  create(param_1,param_2);
  return;
}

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

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x1109d,in_stack_00000000,&uStack00000004,0x118f1,&DAT_00011931,param_1);

  abort();
}

void FUN_0001147c(void)

{
  __gmon_start__();
  return;
}

void FUN_000114a0(void)

{
  return;
}

void FUN_000114c4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    FUN_000114a0();
    DAT_000220a8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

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

void FUN_00011830(int param_1)

{
  puts("taked");
  video::SPVideoUiRender::destroy((SPVideoUiRender *)**(undefined4 **)(param_1 + 4));
  **(undefined4 **)(param_1 + 4) = 0;
  return;
}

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


      (**(code **)(*(int *)this + 0xc))(this);
      return;
    }
  }
  return;
}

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

void _DT_FINI(void)

{
  return;
}
