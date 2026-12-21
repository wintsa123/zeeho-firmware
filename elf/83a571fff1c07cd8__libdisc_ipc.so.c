void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

void IPC_FunctionCall_timeout(void)

{
  IPC_FunctionCall_timeout();
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void IPC_FunctionCall(void)

{
  IPC_FunctionCall();
  return;
}

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000135c4(void)

{
  return;
}

void FUN_000135f0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00027050 == '\0') {
    __cxa_finalize(DAT_0002704c);
    FUN_000135c4();
    DAT_00027050 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 DI_IF_Initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x1001;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

int DI_IF_Open(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 0x1002;
  uStack_14 = param_1;
  uStack_10 = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_3 = local_c;
  }
  return local_18;
}

undefined4 DI_IF_TrayOut(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1003;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1003,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_TrayIn(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1004;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1004,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_DiscStandBy(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1005;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1005,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_DiscResume(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1006;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1006,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_Close(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1007;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1007,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_Finalize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x1008;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DI_IF_SetCPSInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1009;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1009,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_ReSetCPSInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x100a;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x100a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_DiscStop(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x100b;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x100b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

void DI_IF_Servo_GetVersion(char *param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_24 = 0x100c;
  local_10 = 0;
  uStack_c = uStack_1c;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x1c);
  if (-1 < iVar1) {
    strncpy(param_1,(char *)&uStack_1c,0x14);
  }
  return;
}

undefined4 DI_IF_ChangeServoSpeed(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0x100d;
  local_14 = 0;
  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return local_14;
}

undefined4 DI_IF_GetCurSupportDiscType(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x100e;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x100e,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DI_IF_SetCurSupportDiscType(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x100f;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x100f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DI_IF_DiscStartUp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x1010;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DI_IF_RegisterCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;

  local_14 = 0;
  local_18 = 0x1011;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return (undefined4)local_14;
}

int DI_IF_GetDiDataStructure(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_4c4;
  int local_4c0;
  undefined1 auStack_4bc [108];
  undefined4 local_450 [4];
  undefined4 auStack_440 [267];

  memset(&local_4c4,0,0x4ac);
  local_4c4 = 0x1012;
  iVar1 = IPC_FunctionCall(0x15,&local_4c4,0x4ac);
  if (iVar1 < 0) {
    local_4c0 = -0x3b;
  }
  else if (local_4c0 == 0) {
    puVar3 = *(undefined4 **)((int)param_1 + 0x54);
    uVar4 = *(undefined4 *)((int)param_1 + 0x58);
    memcpy(param_1,auStack_4bc,0x6c);
    *(undefined4 **)((int)param_1 + 0x54) = puVar3;
    *(undefined4 *)((int)param_1 + 0x58) = uVar4;
    puVar5 = local_450;
    do {
      uVar4 = *puVar5;
      uVar2 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar3 = uVar4;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    } while (puVar5 != auStack_440);
    memcpy(*(void **)((int)param_1 + 0x58),auStack_440,0x428);
  }
  return local_4c0;
}

undefined4 DI_IF_GetDiscType(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x1013;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1013,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DI_IF_GetDiHandle(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x1014;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1014,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DI_IF_GetDiscState(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x1015;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1015,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DI_IF_GetDiscInsideFlg(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x1016;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1016,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DI_IF_DisableServoFillBuffer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x1017;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_LoadVMGStruct(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x2001;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_Initialize(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [6];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  puVar5 = local_40;
  local_48 = 0x2002;
  local_44 = 0;
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 2;
    uVar2 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar2;
    puVar5 = puVar5 + 2;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 6);
  local_28 = *param_2;
  uStack_24 = param_2[1];
  local_20 = param_2[2];
  local_1c = param_3;
  iVar1 = IPC_FunctionCall_timeout(0x15,&local_48,0x30,0);
  if (iVar1 < 0) {
    local_44 = 0xffffffc5;
  }
  return local_44;
}

undefined4 DVD_IF_Finalize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x2003;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall_timeout(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_DiscInsert(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x2004;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_DiscEject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x2005;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall_timeout(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_CMD(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_24 = 0x2006;
  local_20 = 0;
  local_1c = param_1;
  uStack_18 = param_2;
  local_14 = param_3;
  if (param_1 == 4) {
    iVar1 = IPC_FunctionCall_timeout();
  }
  else {
    iVar1 = IPC_FunctionCall(0x15,&local_24,0x14);
  }
  if (iVar1 < 0) {
    local_20 = 0xffffffc5;
  }
  return local_20;
}

undefined4 DVD_IF_PowerOffResume(void *param_1)

{
  int iVar1;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [164];

  local_b0 = 0x2007;
  local_ac = 0;
  memcpy(auStack_a8,param_1,0xa0);
  iVar1 = IPC_FunctionCall(0x15,&local_b0,0xa8);
  if (iVar1 < 0) {
    local_ac = 0xffffffc5;
  }
  return local_ac;
}

int DVD_IF_GetCmdPermission(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = 0;
  local_c = 0;
  local_18 = 0x2008;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_2 = (undefined1)local_c;
  }
  return local_14;
}

undefined4 DVD_IF_Get_TitleTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2009;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2009,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentTitleNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x200a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x200a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_ChapterTotalNum(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = 0;
  local_c = 0;
  local_18 = 0x200b;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_2 = local_c;
  }
  return local_14;
}

undefined4 DVD_IF_Get_CurrentChapterNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x200c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x200c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentTitleTotalTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x200d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x200d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentTitleElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x200e;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x200e,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_ChapterTotalTimeInCurrentTitle(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = 0;
  local_c = 0;
  local_18 = 0x200f;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_2 = local_c;
  }
  return local_14;
}

undefined4 DVD_IF_Get_CurrentChapterElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2010;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2010,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_AngleTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2011;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2011,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentAngleNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2012;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2012,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_VideoStreamAttribute(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  undefined2 uStack_a;

  local_14 = 0;
  local_18 = 0x2013;
  uStack_10 = 0;
  local_c = 0;
  uStack_a = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_1 = uStack_10;
    *(undefined2 *)(param_1 + 1) = local_c;
  }
  return local_14;
}

undefined4 DVD_IF_Get_AudioStreamTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2014;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2014,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_CurrentAudioStreamNum(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = 0;
  local_20 = 0x2015;
  uStack_18 = 0;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_20,0x10);
  if (iVar1 < 0) {
    local_1c = -0x3b;
  }
  else if (local_1c == 0) {
    *param_1 = uStack_18;
    *param_2 = local_14;
  }
  return local_1c;
}

int DVD_IF_Get_AudioStreamAttribute(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_10 = 0;
  local_24 = 0x2016;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x1c);
  if (iVar1 < 0) {
    local_20 = -0x3b;
  }
  else if (local_20 == 0) {
    *param_2 = uStack_18;
    param_2[1] = uStack_14;
    param_2[2] = local_10;
    param_2[3] = uStack_c;
  }
  return local_20;
}

undefined4 DVD_IF_Get_SubpictureStreamTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2017;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2017,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentSubpictureStreamNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2018;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2018,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_SubpictureStreamAttribute(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 0x2019;
  uStack_14 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = local_10;
    *(undefined1 *)(param_2 + 1) = (undefined1)local_c;
  }
  return local_18;
}

undefined4 DVD_IF_Get_SubpictureOnOffFlag(undefined2 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x201a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x201a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_2_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Set_SubpictureOnOffFlag(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x201b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x201b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Get_MenuLanguageTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x201c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x201c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentMenuDescriptionLanguageNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x201d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x201d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_MenuLanguageAttribute(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 uStack_9;

  local_14 = 0;
  local_c = 0;
  local_a = 0;
  uStack_9 = 0;
  local_18 = 0x201e;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_2 = local_c;
    *(undefined1 *)(param_2 + 1) = local_a;
  }
  return local_14;
}

undefined4 DVD_IF_Get_RepeatMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x201f;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x201f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_RepeatABMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2020;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2020,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_PlaybackSpeed(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2021;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2021,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_PlaybackStatus(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2022;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2022,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_Bitrate(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2023;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2023,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurrentTitlePlaybackType(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2024;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2024,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_PlayerParentalLevel(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2025;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2025,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_Get_PowerOffResumeInfo(void *param_1)

{
  int iVar1;
  undefined4 local_b0;
  int local_ac;
  undefined1 auStack_a8 [160];

  memset(&local_ac,0,0xa4);
  local_b0 = 0x2026;
  iVar1 = IPC_FunctionCall(0x15,&local_b0,0xa8);
  if (iVar1 < 0) {
    local_ac = -0x3b;
  }
  else if (local_ac == 0) {
    memcpy(param_1,auStack_a8,0xa0);
  }
  return local_ac;
}

undefined4 DVD_IF_Get_HighLightStatus(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2027;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2027,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_1_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_MenuStatus(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2028;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2028,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_1_;
  }
  return (int)local_10;
}

void DVD_GetVersion(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2029;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2029,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","DVD_GetVersion");
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}

void DVD_GetSerial(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x202a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x202a,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","DVD_GetSerial");
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}

undefined4 DVD_IF_Get_TotalAudioChannel(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x202b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x202b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Get_CurAudioChannel(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x202c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x202c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVD_IF_GetCurPlayBackVideoAttribute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_24 = 0x202d;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x14);
  if (iVar1 < 0) {
    local_20 = -0x3b;
  }
  else if (local_20 == 0) {
    *param_1 = uStack_1c;
    *param_2 = local_18;
    *param_3 = local_14;
  }
  return local_20;
}

undefined4 DVD_IF_GetCurPlayBackBitRateKbps(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x202e;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x202e,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_GetCurPlayBackVideoCodec(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x202f;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x202f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_GetCurPlayBackDiscType(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2030;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2030,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_Set_MenuDescriptionLanguageCode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2031;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2031,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_PlayAudioMixingModeForKaraoke(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2032;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2032,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_CountryCode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2033;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2033,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_ParentalLevel(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2034;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2034,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_VideoAspectRatio(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2035;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2035,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_VideoDisplayMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2036;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2036,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_PlayerConfigForAudio(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2037;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2037,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_InitialLanguageCodeForAudio(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2038;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2038,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_InitialLanguageCodeExtForAudio(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2039;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2039,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_InitialLanguageCodeForSubPicture(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x203a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x203a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_InitialLanguageCodeExtForSubPicture(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x203b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x203b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_Set_PlayerRegionCode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x203c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x203c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_SetValue_InChangePML(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(byte)param_1 << 0x20;
  local_14 = 0x203d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x203d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_ResetRootDirectory(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  __ptr = malloc(sVar1 + 9);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffc5;
    __android_log_print(6,"DiscPlayerIPC","[ERROR][fn_name]:[%s], [line]: %d, memory alloc fail\n",
                        "DVD_IF_ResetRootDirectory",0x5ba,param_2);
  }
  else {
    *__ptr = 0x203e;
    strcpy((char *)(__ptr + 2),param_1);
    iVar2 = IPC_FunctionCall(0x15,__ptr,sVar1 + 9);
    if (iVar2 < 0) {
      uVar3 = 0xffffffc5;
    }
    else {
      uVar3 = __ptr[1];
    }
    free(__ptr);
  }
  return uVar3;
}

undefined4 DVD_IF_IsDiscEjectActive(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x203f;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_ResolutionNeedRsume(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x2040;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVD_IF_SetTouchCoordinate(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0x2041;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return local_14;
}

undefined4 DVD_IF_Set_UOPForcePermittedFlag(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x2042;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2042,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DVD_IF_RegisterCCCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x2043;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2043,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 DVD_IF_SetShuffleOnOff(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(byte)param_1 << 0x20;
  local_14 = 0x2044;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2044,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVD_IF_GetShuffleOnOff(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2045;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2045,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_1_;
  }
  return (int)local_10;
}

undefined4 DVD_IF_GetTVFormat(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x2046;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2046,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Initialize(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = *param_1;
  local_1c = 0x3001;
  local_18 = 0;
  uStack_10 = param_1[1];
  local_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,&local_c);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}

undefined4 CDDA_IF_Finalize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3002;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_DiscInsert(void *param_1)

{
  int iVar1;
  undefined4 local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1052];

  memset(&local_430,0,0x420);
  local_430 = 0x3003;
  memcpy(auStack_428,param_1,0x416);
  iVar1 = IPC_FunctionCall(0x15,&local_430,0x420);
  if (iVar1 < 0) {
    local_42c = 0xffffffc5;
  }
  return local_42c;
}

undefined4 CDDA_IF_DiscEject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3004;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_CMD(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0x3005;
  local_14 = 0;
  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return local_14;
}

undefined4 CDDA_IF_CDG_Drv_Init(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3006;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_Get_TotalTrkNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3007;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3007,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_LastTrklNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3008;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3008,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_CurrentTrklNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3009;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3009,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_CurrentTrkElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x300a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x300a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int CDDA_IF_Get_TrkTotalTime(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = 0;
  local_c = 0;
  local_18 = 0x300b;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_2 = local_c;
  }
  return local_14;
}

undefined4 CDDA_IF_Get_DiscTotalTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x300c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x300c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_DiscElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x300d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x300d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_RepeatMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x300e;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x300e,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_RepeatABMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x300f;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x300f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_PlaybackSpeed(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3010;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3010,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Get_PlaybackStatus(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3011;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3011,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Set_PlaybackMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x3012;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3012,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 CDDA_IF_Get_PlaybackMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3013;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3013,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int CDDA_IF_Get_PowerOffResumeInfo(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1c = 0;
  local_20 = 0x3014;
  local_10 = 0;
  uStack_c = uStack_18;
  iVar1 = IPC_FunctionCall(0x15,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = -0x3b;
  }
  else if (local_1c == 0) {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[2] = local_10;
    param_1[3] = uStack_c;
  }
  return local_1c;
}

undefined4 CDDA_IF_PowerOffResume(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_440;
  undefined4 local_43c;
  undefined1 auStack_438 [1048];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  memset(&local_440,0,0x430);
  local_440 = 0x3015;
  memcpy(auStack_438,param_1,0x416);
  uStack_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  uStack_14 = param_2[3];
  iVar1 = IPC_FunctionCall(0x15,&local_440,0x430);
  if (iVar1 < 0) {
    local_43c = 0xffffffc5;
  }
  return local_43c;
}

void CDDA_GetVersion(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3016;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3016,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","CDDA_GetVersion")
    ;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}

void CDDA_GetSerial(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3017;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3017,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","CDDA_GetSerial");
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}

int CDDA_IF_GetTrkTextInfo
              (undefined4 param_1,undefined4 param_2,void *param_3,undefined4 param_4,
              size_t *param_5,undefined1 *param_6)

{
  int iVar1;
  undefined4 local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  size_t local_120;
  undefined1 local_11c;
  undefined1 auStack_11b [259];

  memset(&local_134,0,0x11c);
  local_134 = 0x3018;
  local_12c = param_1;
  uStack_128 = param_2;
  local_124 = param_4;
  iVar1 = IPC_FunctionCall(0x15,&local_134,0x11c);
  if (iVar1 < 0) {
    local_130 = -0x3b;
  }
  else if (local_130 == 0) {
    memcpy(param_3,auStack_11b,local_120);
    *param_5 = local_120;
    *param_6 = local_11c;
  }
  return local_130;
}

undefined4 CDDA_IF_IsTextInfoExist(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3019;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3019,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_1_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_AddTrack2ChkBxList(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x301a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x301a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 CDDA_IF_RemoveTrackFromChkBxList(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x301b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x301b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 CDDA_IF_IsTrackIsInChkBxList(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x301c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x301c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 CDDA_IF_IsChkBxListEmpty(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x301d;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_ResetChkBxList(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x301e;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_MarkPlay(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x301f;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_IsMarkPlayState(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3020;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_StartRipping(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_38 = 0x3021;
  local_34 = 0;
  local_30 = *param_1;
  uStack_2c = param_1[1];
  uStack_28 = param_1[2];
  uStack_24 = param_1[3];
  local_20 = param_1[4];
  uStack_1c = param_1[5];
  uStack_18 = param_1[6];
  uStack_14 = param_1[7];
  iVar1 = IPC_FunctionCall(0x15,&local_38,0x28);
  if (iVar1 < 0) {
    local_34 = 0xffffffc5;
  }
  return local_34;
}

undefined4 CDDA_IF_RipCancel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3022;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_IsRipActive(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3023;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

int CDDA_IF_GetRipProgress(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = 0;
  local_20 = 0x3024;
  uStack_18 = 0;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_20,0x10);
  if (iVar1 < 0) {
    local_1c = -0x3b;
  }
  else if (local_1c == 0) {
    *param_1 = uStack_18;
    *param_2 = local_14;
  }
  return local_1c;
}

undefined4 CDDA_IF_Rip_GetRipSpeed(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3025;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3025,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 CDDA_IF_Rip_SetRipSpeed(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x3026;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3026,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 CDDA_IF_RipCancel_DevRemove(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3027;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 CDDA_IF_ResetRootDirectory(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  __ptr = malloc(sVar1 + 9);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffc5;
    __android_log_print(6,"DiscPlayerIPC","[ERROR][fn_name]:[%s], [line]: %d, memory alloc fail\n",
                        "CDDA_IF_ResetRootDirectory",0x8ee,param_2);
  }
  else {
    *__ptr = 0x3028;
    strcpy((char *)(__ptr + 2),param_1);
    iVar2 = IPC_FunctionCall(0x15,__ptr,sVar1 + 9);
    if (iVar2 < 0) {
      uVar3 = 0xffffffc5;
    }
    else {
      uVar3 = __ptr[1];
    }
    free(__ptr);
  }
  return uVar3;
}

undefined4 CDDA_IF_Get_AudioCodec(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3029;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3029,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Initialize(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x4001;
  local_18 = 0;
  local_14 = *param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,&local_14,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}

undefined4 VCD_IF_Finalize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x4002;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 VCD_IF_DiscInsert(void *param_1)

{
  int iVar1;
  undefined4 local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1052];

  memset(&local_430,0,0x420);
  local_430 = 0x4003;
  memcpy(auStack_428,param_1,0x416);
  iVar1 = IPC_FunctionCall(0x15,&local_430,0x420);
  if (iVar1 < 0) {
    local_42c = 0xffffffc5;
  }
  return local_42c;
}

undefined4 VCD_IF_DiscEject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x4004;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 VCD_IF_CMD(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0x4005;
  local_14 = 0;
  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return local_14;
}

undefined4 VCD_IF_ResetRootDirectory(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  __ptr = malloc(sVar1 + 9);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffc5;
    __android_log_print(6,"DiscPlayerIPC","[ERROR][fn_name]:[%s], [line]: %d, memory alloc fail\n",
                        "VCD_IF_ResetRootDirectory",0x96b,param_2);
  }
  else {
    *__ptr = 0x4006;
    strcpy((char *)(__ptr + 2),param_1);
    iVar2 = IPC_FunctionCall(0x15,__ptr,sVar1 + 9);
    if (iVar2 < 0) {
      uVar3 = 0xffffffc5;
    }
    else {
      uVar3 = __ptr[1];
    }
    free(__ptr);
  }
  return uVar3;
}

undefined4 VCD_IF_Get_TotalTrkNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4007;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4007,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_CurrentTrklNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4008;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4008,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_CurrentTrkElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4009;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4009,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_CurrentTrkTotalTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x400a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x400a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_DiscTotalTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x400b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x400b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_DiscElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x400c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x400c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_RepeatMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x400d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x400d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_RepeatABMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x400e;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x400e,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_AudioChannel(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x400f;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x400f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_PlaybackSpeed(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4010;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4010,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_PlaybackStatus(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4011;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4011,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int VCD_IF_Get_PowerOffResumeInfo(void *param_1)

{
  int iVar1;
  undefined4 local_234;
  int local_230;
  undefined1 auStack_22c [544];

  memset(&local_234,0,0x224);
  local_234 = 0x4012;
  iVar1 = IPC_FunctionCall(0x15,&local_234,0x224);
  if (iVar1 < 0) {
    local_230 = -0x3b;
  }
  else if (local_230 == 0) {
    memcpy(param_1,auStack_22c,0x21c);
  }
  return local_230;
}

undefined4 VCD_IF_PowerOffResume(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_64c;
  undefined4 local_648;
  undefined1 auStack_644 [1048];
  undefined1 auStack_22c [540];

  memset(&local_64c,0,0x63c);
  local_64c = 0x4013;
  memcpy(auStack_644,param_1,0x416);
  memcpy(auStack_22c,param_2,0x21c);
  iVar1 = IPC_FunctionCall(0x15,&local_64c,0x63c);
  if (iVar1 < 0) {
    local_648 = 0xffffffc5;
  }
  return local_648;
}

void VCD_GetVersion(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4014;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4014,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","VCD_GetVersion");
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}

void VCD_GetSerial(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4015;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4015,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","VCD_GetSerial");
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}

undefined4 VCD_IF_Get_DiscType(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4016;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4016,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int VCD_IF_GetCurPlayBackVideoAttribute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_24 = 0x4017;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x14);
  if (iVar1 < 0) {
    local_20 = -0x3b;
  }
  else if (local_20 == 0) {
    *param_1 = uStack_1c;
    *param_2 = local_18;
    *param_3 = local_14;
  }
  return local_20;
}

undefined4 VCD_IF_GetCurPlayBackVideoCodec(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4018;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4018,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_GetCurPlayBackBitRateKbps(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4019;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4019,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_RandMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x401a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Set_RandMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x401b;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}

undefined4 VCD_IF_Get_AudioLanguage(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x401c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_AudioTotalLanguage(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x401d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_AudioTotalChannel(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x401e;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401e,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_OgtCurrentNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x401f;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_OgtTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4020;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4020,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_IS_PBCMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4021;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4021,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_ListHeader(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4022;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4022,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_Get_Menu_Status(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x4023;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x4023,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_1_;
  }
  return (int)local_10;
}

undefined4 VCD_IF_IsDiscEjectActive(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x4024;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVDVR_IF_Initialize(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  longlong local_14;
  undefined4 local_c;

  local_18 = 0x5001;
  local_14 = (ulonglong)*param_1 << 0x20;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return (undefined4)local_14;
}

undefined4 DVDVR_IF_Finalize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x5002;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVDVR_IF_DiscInsert(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x5003;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVDVR_IF_DiscEject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x5004;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}

undefined4 DVDVR_IF_CMD(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x5005;
  local_18 = 0;
  local_14 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,0x5005,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}

int DVDVR_IF_Get_TitleTotalNum(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  uint local_c;

  local_14 = 0;
  uStack_10 = 0;
  local_c = (uint)param_2;
  local_18 = 0x5006;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_1 = uStack_10;
  }
  return local_14;
}

undefined4 DVDVR_IF_Get_CurrentTitleNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5007;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5007,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVDVR_IF_Get_ChapterTotalNum(undefined4 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined3 uStack_b;

  local_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18 = 0;
  _local_c = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >>
                            8),param_3);
  local_1c = 0x5008;
  uStack_14 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = local_10;
  }
  return local_18;
}

undefined4 DVDVR_IF_Get_CurrentChapterNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5009;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5009,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_CurrentTitleTotalTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x500a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x500a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_CurrentTitleElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x500b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x500b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_CurrentChapterTotalTimeInCurrentTitle(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x500c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x500c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_CurrentChapterElapsedTime(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x500d;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x500d,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVDVR_IF_Get_TitleDuration(undefined1 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined1 uStack_14;
  undefined3 uStack_13;
  undefined4 local_10;
  undefined1 local_c;
  undefined3 uStack_b;

  local_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18 = 0;
  _uStack_14 = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                              >> 8),param_1);
  _local_c = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >>
                            8),param_3);
  local_1c = 0x500e;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = local_10;
  }
  return local_18;
}

int DVDVR_IF_Get_TitleTXTInfo
              (byte param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;

  local_18 = 0;
  local_14 = (ushort)param_1;
  local_1c = 0x500f;
  local_12 = param_3;
  local_11 = param_4;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0xc);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = local_14._1_1_;
  }
  return local_18;
}

int DVDVR_IF_Get_TitleRecordDate(undefined1 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined1 local_a;
  undefined1 uStack_9;

  local_18 = 0;
  uStack_13 = (undefined1)
              ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 8);
  uStack_12 = (undefined2)
              ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 0x10);
  uStack_10 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e = (undefined2)
            ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  uStack_c = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9 = (undefined1)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x18);
  local_1c = 0x5010;
  uStack_14 = param_1;
  local_a = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = CONCAT22(uStack_10,uStack_12);
    param_2[1] = CONCAT22(uStack_c,local_e);
  }
  return local_18;
}

int DVDVR_IF_Get_VideoStreamAttribute(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 uStack_9;

  local_14 = 0;
  local_18 = 0x5011;
  uStack_10 = 0;
  local_c = 0;
  local_a = 0;
  uStack_9 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_1 = uStack_10;
    *(undefined2 *)(param_1 + 1) = local_c;
    *(undefined1 *)((int)param_1 + 6) = local_a;
  }
  return local_14;
}

undefined4 DVDVR_IF_Get_AudioStreamTotalNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5012;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5012,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_CurrentAudioStreamNum(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5013;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5013,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

int DVDVR_IF_Get_AudioStreamAttribute(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_1c = 0;
  local_38 = 0x5014;
  local_24 = 0;
  uStack_18 = 0;
  uStack_30 = param_1;
  uStack_14 = uStack_20;
  iVar1 = IPC_FunctionCall(0x15,&local_38,0x28);
  if (iVar1 < 0) {
    local_34 = -0x3b;
  }
  else if (local_34 == 0) {
    *param_2 = local_2c;
    param_2[1] = uStack_28;
    param_2[2] = local_24;
    param_2[3] = uStack_20;
    param_2[4] = local_1c;
    param_2[5] = uStack_18;
    param_2[6] = uStack_14;
  }
  return local_34;
}

undefined4 DVDVR_IF_Get_RepeatMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5015;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5015,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_RepeatABMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5016;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5016,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_PlaybackSpeed(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5017;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5017,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_PlaybackStatus(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5018;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5018,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_Bitrate(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5019;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5019,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Get_PGCMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x501a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x501a,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Set_VideoAspectRatio(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x501b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x501b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

undefined4 DVDVR_IF_Set_VideoDisplayMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x501c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x501c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}

int DVDVR_IF_GetResumeInfo(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 0x501d;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_1 = uStack_14;
    param_1[1] = uStack_10;
    param_1[2] = uStack_c;
  }
  return local_18;
}

int DVDVR_IF_GetCurPlayBackVideoAttribute
              (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_24 = 0x501e;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x14);
  if (iVar1 < 0) {
    local_20 = -0x3b;
  }
  else if (local_20 == 0) {
    *param_1 = uStack_1c;
    *param_2 = local_18;
    *param_3 = local_14;
  }
  return local_20;
}

undefined4 DVDVR_IF_GetCurPlayBackVideoCodec(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x501f;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x501f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_GetCurPlayBackBitRateKbps(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5020;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5020,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_GetCurPlayBackDiscType(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5021;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5021,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return (int)local_10;
}

undefined4 DVDVR_IF_Resume(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_1c = 0x5022;
  local_18 = 0;
  uStack_14 = *param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,(int)register0x00000054 + -8,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}

undefined4 DVDVR_IF_ResetRootDirectory(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  __ptr = malloc(sVar1 + 9);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffc5;
    __android_log_print(6,"DiscPlayerIPC","[ERROR][fn_name]:[%s], [line]: %d, memory alloc fail\n",
                        "DVDVR_IF_ResetRootDirectory",0xda9,param_2);
  }
  else {
    *__ptr = 0x5023;
    strcpy((char *)(__ptr + 2),param_1);
    iVar2 = IPC_FunctionCall(0x15,__ptr,sVar1 + 9);
    if (iVar2 < 0) {
      uVar3 = 0xffffffc5;
    }
    else {
      uVar3 = __ptr[1];
    }
    free(__ptr);
  }
  return uVar3;
}

undefined4 DVDVR_IF_IsDiscEjectActive(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x5024;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x5024,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_1_;
  }
  return (int)local_10;
}

void _DT_FINI(void)

{
  return;
}
