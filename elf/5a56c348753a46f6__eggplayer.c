void _DT_INIT(void)

{
  FUN_000117dc();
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

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

int msgget(key_t __key,int __msgflg)

{
  int iVar1;

  iVar1 = msgget(__key,__msgflg);
  return iVar1;
}

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}

int fclose(FILE *__stream)

{
  int iVar1;

  iVar1 = fclose(__stream);
  return iVar1;
}

void dispctrl::SPDispControl::ReleaseInstance(SPDispControl *param_1)

{
  ReleaseInstance(param_1);
  return;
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

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}

int msgsnd(int __msqid,void *__msgp,size_t __msgsz,int __msgflg)

{
  int iVar1;

  iVar1 = msgsnd(__msqid,__msgp,__msgsz,__msgflg);
  return iVar1;
}

void dispctrl::SPDispControl::GetInstance(void)

{
  GetInstance();
  return;
}

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;

  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
  destroy(param_1);
  return;
}

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

long ftell(FILE *__stream)

{
  long lVar1;

  lVar1 = ftell(__stream);
  return lVar1;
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

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;

  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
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

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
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

ssize_t msgrcv(int __msqid,void *__msgp,size_t __msgsz,long __msgtyp,int __msgflg)

{
  ssize_t sVar1;

  sVar1 = msgrcv(__msqid,__msgp,__msgsz,__msgtyp,__msgflg);
  return sVar1;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void __cxa_rethrow(void)

{
  __cxa_rethrow();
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

undefined4 FUN_00011278(int param_1,int param_2)

{
  bool bVar1;
  FILE *__stream;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  size_t __n_00;
  char *local_17c;
  void *local_16c;
  int local_168;
  int *local_164;
  int *local_160;
  uint local_15c;
  uint uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined1 local_148;
  undefined2 local_146;
  undefined2 local_144;
  undefined4 local_140;
  undefined1 local_13c;
  undefined2 local_13a;

  _INIT_1();
  local_16c = (void *)0x0;
  local_168 = 0;
  if (param_1 < 2) {
    puts("please input play file.");
    uVar3 = 0xffffffff;
  }
  else {
    DAT_003230e4 = (SPDispControl *)dispctrl::SPDispControl::GetInstance();
    if (DAT_003230e4 == (SPDispControl *)0x0) {
      puts("m_dispctrl getInstance failed");
      uVar3 = 0xffffffff;
    }
    else {
      pcVar7 = *(char **)(param_2 + 4);
      __stream = fopen(pcVar7,"r");
      if (__stream == (FILE *)0x0) {
        printf("open %s failed.\n",pcVar7);
        uVar3 = 0xffffffff;
      }
      else {
        __n = FUN_0001186c(*(undefined4 *)(param_2 + 4));
        if (__n == 0) {
          puts("filebufsize <=0");
          uVar3 = 0xffffffff;
        }
        else {
          DAT_000230d8 = operator_new(0x2c);
          *DAT_000230d8 = 0;
          DAT_000230d8[7] = 0;
          DAT_000230d8[8] = 0;
          DAT_000230d8[9] = 0;
          DAT_000230d8[10] = 0;
          FUN_000119f0();
          pthread_mutex_init((pthread_mutex_t *)(DAT_000230d8 + 1),(pthread_mutexattr_t *)0x0);
          usleep(200000);
          local_17c = &DAT_000230dc;
          fread(&DAT_000230dc,1,__n,__stream);
          memset((UiRenderStreamHeader_s *)&local_14c,0,0x11c);
          local_148 = 0;
          local_14c = 5;
          local_144 = 0x400;
          local_140 = 0x3c;
          local_146 = 600;
          local_13a = 100;
          local_13c = 1;
          pthread_mutex_lock((pthread_mutex_t *)(DAT_000230d8 + 1));
          piVar4 = DAT_000230d8;
          uVar8 = (uint)DAT_003230e0;
          if (uVar8 == 0) {
            iVar2 = video::SPVideoUiRender::create("uiRender",(UiRenderStreamHeader_s *)&local_14c);
            piVar9 = DAT_000230d8;
            *piVar4 = iVar2;
            if (*piVar9 == 0) {
              puts("ui is null");
              return 0xffffffff;
            }
            pthread_mutex_unlock((pthread_mutex_t *)(piVar9 + 1));
            (**(code **)(*(int *)DAT_003230e4 + 0x44))(DAT_003230e4,2,0);
            local_154 = 0x400;
            uStack_150 = 600;
            local_15c = uVar8;
            uStack_158 = uVar8;
            (**(code **)(*(int *)DAT_003230e4 + 8))(DAT_003230e4,1);
            (*(code *)**(undefined4 **)*DAT_000230d8)
                      ((undefined4 *)*DAT_000230d8,&local_16c,&local_168);
            printf("addr = 0x%p, size=%d\n",local_16c,local_168);
            FUN_000118c4();
            if (*DAT_000230d8 == 0) {
LAB_0001143e:
              if (DAT_003230e0 == 0) {
                cVar6 = '\f';
                do {
                  FUN_0001198c();
                  sleep(1);
                  iVar2 = FUN_00011904();
                  if (iVar2 != 0) {
                    puts("play egg file finished ,exit");
                    goto LAB_000114fa;
                  }
                  cVar6 = cVar6 + -1;
                  if (cVar6 == '\0') {
                    puts("timeout exit 10s");
                    goto LAB_000114fa;
                  }
                } while (DAT_003230e0 == 0);
              }
              printf("take_flag1:%d\n",1);
            }
            else {
              pthread_mutex_lock((pthread_mutex_t *)(DAT_000230d8 + 1));
              while (DAT_003230e0 == 0) {
                if (__n - 4 < 2) {
LAB_0001142a:
                  puts("read buf end");
                  pthread_mutex_unlock((pthread_mutex_t *)(DAT_000230d8 + 1));
                  goto LAB_0001143e;
                }
                __n_00 = 1;
                pcVar7 = local_17c + 1;
                while ((((*pcVar7 != '\0' || (pcVar7[1] != '\0')) || (pcVar7[2] != '\0')) ||
                       (pcVar7[3] != '\x01'))) {
                  __n_00 = __n_00 + 1;
                  pcVar7 = pcVar7 + 1;
                  if (__n_00 == __n - 4) goto LAB_0001142a;
                }
                __n = __n - __n_00;
                memcpy(local_16c,local_17c,__n_00);
                iVar2 = (**(code **)(*(int *)*DAT_000230d8 + 4))
                                  ((int *)*DAT_000230d8,0,local_16c,__n_00,0xff,0xff);
                if (iVar2 != 0) {
                  printf("err in render(%d)\n",iVar2);
                  goto LAB_000114fa;
                }
                iVar2 = FUN_00011904();
                if (iVar2 != 0) {
                  printf("playing egg file recv %s break, exit\n","exitnotice");
                  goto LAB_000114fa;
                }
                pthread_mutex_unlock((pthread_mutex_t *)(DAT_000230d8 + 1));
                usleep(33000);
                if (*DAT_000230d8 == 0) goto LAB_0001143e;
                pthread_mutex_lock((pthread_mutex_t *)(DAT_000230d8 + 1));
                local_17c = pcVar7;
              }
              printf("take_flag:%d\n",1);
            }
          }
          else {
            printf("take_flag2:%d\n",1);
          }
LAB_000114fa:
          (**(code **)(*(int *)DAT_003230e4 + 0x3c))(DAT_003230e4,5);
          dispctrl::SPDispControl::ReleaseInstance(DAT_003230e4);
          if (*DAT_000230d8 != 0) {
            printf("mH264Playback->ui:%d\n",(uint)DAT_003230e0);
            video::SPVideoUiRender::destroy((SPVideoUiRender *)*DAT_000230d8);
          }
          fclose(__stream);
          uVar3 = 0;
          if (DAT_000230d8 != (int *)0x0) {
            (**(code **)(*(int *)DAT_000230d8[9] + 0x14))();
            piVar4 = DAT_000230d8;
            resourcemanager::ResourceManager::self();
            (**(code **)(*local_164 + 8))(local_164,piVar4 + 9);
            if (local_160 != (int *)0x0) {
              piVar4 = local_160 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar4);
                iVar2 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar2 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar2 == 1) {
                (**(code **)(*local_160 + 8))(local_160);
                piVar4 = local_160 + 2;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar4);
                  iVar2 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*local_160 + 0xc))(local_160);
                }
              }
            }
            piVar4 = DAT_000230d8;
            if (DAT_000230d8 != (int *)0x0) {
              piVar9 = (int *)DAT_000230d8[10];
              if (piVar9 != (int *)0x0) {
                piVar5 = piVar9 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar5);
                  iVar2 = *piVar5;
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*piVar9 + 8))(piVar9);
                  piVar5 = piVar9 + 2;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar5);
                    iVar2 = *piVar5;
                    bVar1 = (bool)hasExclusiveAccess(piVar5);
                  } while (!bVar1);
                  *piVar5 = iVar2 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar2 == 1) {
                    (**(code **)(*piVar9 + 0xc))(piVar9);
                  }
                }
              }
              piVar9 = (int *)piVar4[8];
              if (piVar9 != (int *)0x0) {
                piVar5 = piVar9 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar5);
                  iVar2 = *piVar5;
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*piVar9 + 8))(piVar9);
                  piVar5 = piVar9 + 2;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar5);
                    iVar2 = *piVar5;
                    bVar1 = (bool)hasExclusiveAccess(piVar5);
                  } while (!bVar1);
                  *piVar5 = iVar2 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar2 == 1) {
                    (**(code **)(*piVar9 + 0xc))(piVar9);
                  }
                }
              }
              operator_delete(piVar4,0x2c);
            }
            uVar3 = 0;
            DAT_000230d8 = (int *)0x0;
          }
        }
      }
    }
  }
  return uVar3;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x11279,in_stack_00000000,&uStack00000004,0x11e15,&DAT_00011e55,param_1);

  abort();
}

void FUN_000117dc(void)

{
  __gmon_start__();
  return;
}

void FUN_00011800(void)

{
  return;
}

void FUN_00011824(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230d4 == '\0') {
    FUN_00011800();
    DAT_000230d4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

long FUN_0001186c(char *param_1)

{
  FILE *__stream;
  long param2;

  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    printf("pFile NULL");
    return -1;
  }
  fseek(__stream,0,2);
  param2 = ftell(__stream);
  rewind(__stream);
  fclose(__stream);
  printf("file name :%s , size %d",param_1,param2);
  return param2;
}

undefined4 FUN_000118c4(void)

{
  undefined4 uVar1;

  DAT_003230dc = msgget(0x4d2,0x3b6);
  if (DAT_003230dc == -1) {
    printf("msgget failed with error:%d\n",-1);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_00011904(void)

{
  ssize_t sVar1;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  short local_48;

  sVar1 = msgrcv(DAT_003230dc,auStack_54,0x40,0,0x800);
  if (0 < sVar1) {
    auStack_54[sVar1 + 4] = 0;
    printf("data.text:%s\n",(char *)&local_50);
    if (((local_50 == 0x74697865) && (local_4c == 0x69746f6e)) && (local_48 == 0x6563)) {
      printf("recv to server:%s\n","exitnotice");
      return 1;
    }
  }
  return 0;
}

undefined4 FUN_0001198c(void)

{
  int iVar1;
  undefined4 local_54;
  char local_50 [64];

  local_54 = 1;
  builtin_strncpy(local_50,"playfinished",0xd);
  iVar1 = msgsnd(DAT_003230dc,&local_54,0xc,0x800);
  if (iVar1 == -1) {
    puts("msgsnd failed");
  }
  printf("msgsnd success:%s\n","playfinished");
  return 0;
}

void FUN_000119f0(int param_1)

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
  *puVar3 = &PTR_LAB_00011cd8_1_00022e38;
  puVar4 = operator_new(0x10);
  puVar4[1] = 1;
  puVar4[2] = 1;
  piVar5 = *(int **)(param_1 + 0x20);
  puVar4[3] = puVar3;
  *(undefined4 **)(param_1 + 0x1c) = puVar3;
  *puVar4 = &PTR_LAB_00011cdc_1_00022e5c;
  *(undefined4 **)(param_1 + 0x20) = puVar4;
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
  (**(code **)(*local_40 + 4))(&local_38,local_40,&local_30,param_1 + 0x1c);
  piVar5 = local_34;
  uVar2 = local_38;
  piVar6 = *(int **)(param_1 + 0x28);
  local_38 = 0;
  local_34 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(int **)(param_1 + 0x28) = piVar5;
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
  (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(*(int **)(param_1 + 0x24),1);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  iVar7 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
  if (iVar7 == 0) {
    return;
  }
  puts("take success");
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

void FUN_00011e14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x22d88;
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
