void _DT_INIT(void)

{
  FUN_00011050();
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

void srand(uint __seed)

{
  srand(__seed);
  return;
}

void AudioGetSysTimeMs(void)

{
  AudioGetSysTimeMs();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void AudioSleep(int param_1)

{
  AudioSleep(param_1);
  return;
}

void AudioThread::run(char *param_1,int param_2,int param_3)

{
  run(param_1,param_2,param_3);
  return;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
  audioPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void AudioThread::requestExit(void)

{
  requestExit();
  return;
}

void AudioThread::readyToRun(void)

{
  readyToRun();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = strtol(__nptr,__endptr,__base);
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

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void AudioThread::join(void)

{
  join();
  return;
}

time_t time(time_t *__timer)

{
  time_t tVar1;

  tVar1 = time(__timer);
  return tVar1;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void AudioLogInit(char *param_1)

{
  AudioLogInit(param_1);
  return;
}

void AudioCreator::createAudioRecord(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  createAudioRecord(param_1,param_2,param_3,param_4,param_5);
  return;
}

void __thiscall AudioThread::~AudioThread(AudioThread *this)

{
  ~AudioThread(this);
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void __thiscall AudioThread::AudioThread(AudioThread *this,void *param_1)

{
  AudioThread(this,param_1);
  return;
}

void __aeabi_idivmod(void)

{
  __aeabi_idivmod();
  return;
}

int rand(void)

{
  int iVar1;

  iVar1 = rand();
  return iVar1;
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

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void exit(int __status)

{

  exit(__status);
}

undefined4 FUN_00010d88(int param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *__ptr;
  void *pvVar4;
  int *piVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *local_2c;

  AudioLogInit("/media/sda1/RecordTest.log");
  if (param_1 < 2) {
    uVar2 = 0;
    FUN_000110e0(48000,1);
  }
  else {
    uVar11 = param_1 - 1;
    if (uVar11 == ((uint)((ulonglong)uVar11 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar11 / 3) {
      iVar7 = 0;
      if (2 < (int)uVar11) {
        do {
          iVar7 = iVar7 + 1;
          lVar1 = strtol((char *)param_2[1],(char **)0x0,10);
          uVar2 = FUN_0001112c(param_2[2]);
          param_2 = param_2 + 3;
          uVar3 = FUN_0001112c(*param_2);
          FUN_000110e0(lVar1,uVar2,uVar3);
        } while (iVar7 < (int)(uVar11 / 3));
      }
      uVar2 = 0;
    }
    else {
      iVar7 = strcmp((char *)param_2[1],"wav");
      __aeabi_idivmod(param_1 + -2,3);
      if (iVar7 == 0 && extraout_r1 == 0) {
        iVar7 = 0;
        if (2 < (int)uVar11) {
          do {
            iVar7 = iVar7 + 1;
            lVar1 = strtol((char *)param_2[2],(char **)0x0,10);
            uVar2 = FUN_0001112c(param_2[3]);
            uVar3 = FUN_0001112c(param_2[4]);
            FUN_000110e0(lVar1,uVar2,uVar3);
            param_2 = param_2 + 3;
          } while (iVar7 < (int)(uVar11 / 3));
        }
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        puts(
            "as_record 6000|8000|11025|16000|22050|32000|44100|48000  s32|s16|u8  mono|stereo|left|right"
            );
        puts("example: as_record 48000 s16 stereo");
      }
    }
  }
  __ptr = calloc(0x180,1);
  if (__ptr == (undefined4 *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","Record.cpp","main",0xf9,"NULL != recordWorkerTable\n");

    exit(-1);
  }
  puVar8 = &DAT_000230a8;
  local_2c = &DAT_000230a8;
  puVar9 = __ptr;
  do {
    if (*(char *)(puVar8 + 4) != '\0') {
      pvVar4 = operator_new(0x80);
      FUN_00011220(pvVar4,*puVar8,puVar8[1],puVar8[2],puVar8[3],uVar2,0);
      uVar3 = *puVar8;
      *puVar9 = pvVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","Record.cpp","main",0x108,
                 "create %s test successfully.\n",uVar3);
    }
    puVar8 = puVar8 + 5;
    puVar9 = puVar9 + 1;
  } while (puVar8 != (undefined4 *)&DAT_00023828);
  piVar6 = __ptr + -1;
  piVar10 = piVar6;
  do {
    while( true ) {
      piVar10 = piVar10 + 1;
      piVar5 = (int *)*piVar10;
      if ((piVar5 == (int *)0x0) ||
         (iVar7 = (**(code **)(*piVar5 + 0xc))(piVar5,"record_test",0xffffffed,0xfffffff6),
         iVar7 == 0)) break;
      uVar2 = *local_2c;
      local_2c = local_2c + 5;
      audioPrint("<3>[%s %s %s %d] ERR: ","","Record.cpp","main",0x115,"run %s test fail.\n",uVar2);
      if (local_2c == (undefined4 *)&DAT_00023828) goto LAB_00010ee6;
    }
    local_2c = local_2c + 5;
  } while (local_2c != (undefined4 *)&DAT_00023828);
LAB_00010ee6:
  do {
    piVar6 = piVar6 + 1;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))();
      *piVar6 = 0;
    }
  } while (__ptr + 0x5f != piVar6);
  free(__ptr);
  return 0;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10d89,in_stack_00000000,&uStack00000004,0x118f5,&DAT_00011935,param_1);

  abort();
}

void FUN_00011050(void)

{
  __gmon_start__();
  return;
}

void FUN_00011074(void)

{
  return;
}

void FUN_00011098(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00023828 == '\0') {
    FUN_00011074();
    DAT_00023828 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int FUN_000110e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 0;
  puVar2 = &DAT_000230a8;
  while (((puVar2[1] != param_1 || (puVar2[2] != param_2)) || (puVar2[3] != param_3))) {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 5;
    if (iVar1 == 0x60) {
      return -1;
    }
  }
  (&DAT_000230b8)[iVar1 * 0x14] = 1;
  return iVar1;
}

undefined4 FUN_0001112c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"s32");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = strcmp(param_1,"s16");
  if (iVar1 != 0) {
    if (((*param_1 == 'u') && (param_1[1] == '8')) && (param_1[2] == '\0')) {
      return 0;
    }
    iVar1 = strcmp(param_1,"mono");
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,"stereo");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_1,"left");
      if (iVar1 == 0) {
        return 0x1b;
      }
      iVar1 = strcmp(param_1,"right");
      if (iVar1 == 0) {
        uVar2 = 0x1c;
      }
      else {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
  return 1;
}

AudioThread * FUN_000111c8(AudioThread *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000111c8_1_00022eb8;
  AudioThread::join();
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
  }
  if (0 < *(int *)(param_1 + 0x74)) {
    close(*(int *)(param_1 + 0x74));
  }
  if (*(void **)(param_1 + 0x70) != (void *)0x0) {
    free(*(void **)(param_1 + 0x70));
  }
  AudioThread::~AudioThread(param_1);
  return param_1;
}

void * FUN_0001120c(void *param_1)

{
  FUN_000111c8();
  operator_delete(param_1,0x80);
  return param_1;
}

AudioThread *
FUN_00011220(AudioThread *param_1,char *param_2,int param_3,int param_4,int param_5,char param_6,
            AudioThread param_7)

{
  uint uVar1;
  size_t sVar2;
  char *param1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  ssize_t sVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 local_36;
  int local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;

  AudioThread::AudioThread(param_1,(void *)0x0);
  param_1[0x7e] = (AudioThread)0x1;
  param_1[0x7d] = param_7;
  *(undefined ***)param_1 = &PTR_FUN_000111c8_1_00022eb8;
  param_1[0x7c] = (AudioThread)0x0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar1 = time((time_t *)0x0);
  srand(uVar1);
  if (param_6 == '\0') {
    printf("file %s will be writen\n",param_2);
    iVar3 = open(param_2,0x241);
    *(int *)(param_1 + 0x74) = iVar3;
  }
  else {
    sVar2 = strlen(param_2);
    param1 = strdup(param_2);
    if (param1 == (char *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","RecordTestBench.cpp","RecordTestBench",0x42,
                 "NULL != filename2\n");

      exit(-1);
    }
    param1[sVar2 - 1] = 'v';
    param1[sVar2 - 2] = 'a';
    param1[sVar2 - 3] = 'w';
    printf("file %s will be writen\n",param1);
    iVar3 = open(param1,0x241);
    *(int *)(param_1 + 0x74) = iVar3;
    free(param1);
  }
  if (iVar3 < 1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x51,
               "Unable to open file \'%s\'\n",param_2);
    param_1[0x7e] = (AudioThread)0x0;
    return param_1;
  }
  if (param_1[0x7d] != (AudioThread)0x0) {
    param_4 = rand();
    param_4 = param_4 % 0xd;
    param_5 = rand();
    param_5 = param_5 % 0x1f;
  }
  uVar1 = AudioGetSysTimeMs();
  uVar4 = AudioCreator::createAudioRecord(0x40000002,param_3,param_4,param_5,400);
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  uVar10 = AudioGetSysTimeMs();
  iVar3 = (uint)uVar10 - uVar1;
  iVar9 = ((int)((ulonglong)uVar10 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar10 < uVar1);
  audioPrint("<1>[%s %s %s %d] INF: ","","RecordTestBench.cpp","RecordTestBench",0x61,
             "create time=%dms\n",iVar3,iVar9);
  iVar5 = (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))();
  if (iVar5 == 0) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x78) + 0x14))();
    uVar6 = iVar5 * 10;
    uVar1 = uVar6 & ~((int)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 7;
    }
    *(int *)(param_1 + 0x6c) = (int)uVar1 >> 3;
    pvVar7 = malloc((int)uVar1 >> 3);
    *(void **)(param_1 + 0x70) = pvVar7;
    if (pvVar7 != (void *)0x0) {
      if (param_6 == '\0') {
        return param_1;
      }
      local_38 = 1;
      local_44 = 0x46464952;
      uStack_40 = 0x40000000;
      uStack_3c = 0x45564157;
      iVar3 = 8;
      local_2a = 8;
      local_54 = 0x20746d66;
      uStack_50 = 0x10;
      if (param_5 == 1) {
        iVar5 = param_3 << 1;
      }
      else {
        iVar5 = param_3;
      }
      local_4c = 0x61746164;
      uStack_48 = 0x40000000;
      if (param_5 == 1) {
        iVar9 = 2;
      }
      else {
        iVar9 = 1;
      }
      local_36 = (undefined2)iVar9;
      if (param_4 != 0) {
        if (param_4 == 1) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = 0x20;
        }
        local_2a = (undefined2)iVar3;
      }
      uVar6 = iVar3 * iVar5;
      uVar1 = uVar6 & ~((int)uVar6 >> 0x20);
      if ((int)uVar6 < 0) {
        uVar1 = uVar6 + 7;
      }
      local_30 = (int)uVar1 >> 3;
      local_2c = (undefined2)(iVar3 * iVar9 >> 3);
      local_34 = param_3;
      sVar8 = write(*(int *)(param_1 + 0x74),&local_44,0xc);
      if (sVar8 == 0xc) {
        sVar8 = write(*(int *)(param_1 + 0x74),&local_54,8);
        if (sVar8 == 8) {
          sVar8 = write(*(int *)(param_1 + 0x74),&local_38,0x10);
          if (sVar8 == 0x10) {
            sVar8 = write(*(int *)(param_1 + 0x74),&local_4c,8);
            if (sVar8 == 8) {
              return param_1;
            }
            audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x91,
                       "write data header failed\n");
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x8c,
                       "write chunk format failed\n");
          }
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x87,
                     "write chunk header failed\n");
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x82,
                   "write wave header failed\n");
      }

      exit(0);
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x6f,
               "alloc work buffer failed.\n",iVar3,iVar9);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","RecordTestBench",0x65,
               "record init check failed.\n",iVar3,iVar9);
  }
  param_1[0x7e] = (AudioThread)0x0;
  return param_1;
}

undefined4 FUN_00011658(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 local_14 [2];

  iVar1 = rand();
  switch(iVar1 % 0xb) {
  case 0:
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))();
    goto joined_r0x00011728;
  case 1:
    iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x78))();
joined_r0x00011728:
    if (iVar1 != 0) {
LAB_000116ea:
      audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","randomLoop",0x151,"exit test\n")
      ;
      return 0;
    }
    break;
  case 2:
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 4))();
    goto joined_r0x00011744;
  case 3:
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 8))();
joined_r0x00011744:
    if (iVar1 == 0) break;
    goto LAB_000116ea;
  case 4:
    piVar3 = *(int **)(param_1 + 0x78);
    pcVar5 = *(code **)(*piVar3 + 0xc);
    uVar4 = rand();
    if ((uVar4 & 1) == 0) {
      uVar2 = 0x32;
    }
    else {
      uVar2 = 100;
    }
    (*pcVar5)(piVar3,uVar2);
    break;
  case 5:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x10))();
    break;
  case 6:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))();
    break;
  case 7:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x18))();
    break;
  case 8:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x34))();
    break;
  case 9:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x20))();
    break;
  case 10:
    uVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x20))();
    piVar3 = *(int **)(param_1 + 0x78);
    pcVar5 = *(code **)(*piVar3 + 0x1c);
    if (pcVar5 == AudioRecord::read + 1) {
      local_14[0] = uVar2;
      iVar1 = (**(code **)(*piVar3 + 0x30))(piVar3,*(undefined4 *)(param_1 + 0x70),local_14,0);
    }
    else {
      iVar1 = (*pcVar5)(piVar3,*(undefined4 *)(param_1 + 0x70),uVar2,0);
    }
    if (-1 < iVar1) break;
    goto LAB_000116ea;
  }
  iVar1 = rand();
  AudioSleep(iVar1 % 0x1e);
  return 1;
}

void AudioRecord::read(uchar *param_1,int param_2,bool param_3)

{
  uint local_14 [2];

  local_14[0] = (uint)param_3;
  (**(code **)(*(int *)param_1 + 0x30))(param_1,param_2,local_14);
  return;
}

void FUN_000118f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x22e64;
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
