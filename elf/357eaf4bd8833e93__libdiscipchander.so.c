void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void atapiReportBusKey(void)

{
  atapiReportBusKey();
  return;
}

void atapiPreventAllowMediumRemoval(void)

{
  atapiPreventAllowMediumRemoval();
  return;
}

void atapiReadToc(void)

{
  atapiReadToc();
  return;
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

void atapiReportKey(void)

{
  atapiReportKey();
  return;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

void closeODDdrv_fd(void)

{
  closeODDdrv_fd();
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void atapiMechanismStatus(void)

{
  atapiMechanismStatus();
  return;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void atapiSendKey(void)

{
  atapiSendKey();
  return;
}

void atapiStartStopUnit(void)

{
  atapiStartStopUnit();
  return;
}

void atapiReadDiscStruct(void)

{
  atapiReadDiscStruct();
  return;
}

void atapiRequestSense(void)

{
  atapiRequestSense();
  return;
}

void atapiRead12(void)

{
  atapiRead12();
  return;
}

void atapiReadCd(void)

{
  atapiReadCd();
  return;
}

void atapiInquiryCommand(void)

{
  atapiInquiryCommand();
  return;
}

void atapiTestUnitReady(void)

{
  atapiTestUnitReady();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void atapiGetConfiguration(void)

{
  atapiGetConfiguration();
  return;
}

void atapiCheckSrDeviceNodeExist(void)

{
  atapiCheckSrDeviceNodeExist();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010ff0(void)

{
  return;
}

void FUN_0001101c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    __cxa_finalize(DAT_0002208c);
    FUN_00010ff0();
    DAT_00022090 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 IPC_DiscCallBk_Begin_Handler(void)

{
  return 0;
}

undefined4 IPC_DiscCallBk_DICallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}

undefined4 IPC_DiscCallBk_DVDCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}

undefined4 IPC_DiscCallBk_CDDACallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}

undefined4 IPC_DiscCallBk_VCDCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}

undefined4 IPC_DiscCallBk_DVDVRCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}

undefined4 IPC_DiscCallBk_DVDCCCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))(param_1 + 0xc);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}

undefined4 IPC_Disc_ATAPI_StartStopUnit_Handler(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [2];
  char local_3e;
  char local_34;
  char local_33;
  undefined1 auStack_2c [24];

  iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                             *(undefined1 *)(param_1 + 10));
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    atapiRequestSense(0x12,auStack_40);
    if ((((*(short *)(param_1 + 8) == 1) && (*(char *)(param_1 + 10) == '\x02')) &&
        (local_3e == '\x05')) && ((local_34 == 'S' && (local_33 == '\x02')))) {
      __android_log_print(3,"DiscPlayerIPC","[%s][%d] Door is lock!\n",
                          "IPC_Disc_ATAPI_StartStopUnit_Handler",0xa2);
      iVar1 = atapiPreventAllowMediumRemoval(0);
      if (iVar1 == 0) {
        __android_log_print(3,"DiscPlayerIPC","[%s][%d] Door unlock success!\n",
                            "IPC_Disc_ATAPI_StartStopUnit_Handler",0xa5);
        iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                                   *(undefined1 *)(param_1 + 10));
        *(int *)(param_1 + 4) = iVar1;
        if (iVar1 != 0) {
          atapiRequestSense(0x12,auStack_40);
          return 0;
        }
      }
    }
    else {
      iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
      *(int *)(param_1 + 4) = iVar1;
      if (iVar1 != 0) {
        atapiRequestSense(0x12,auStack_2c);
      }
    }
  }
  if (((*(short *)(param_1 + 8) == 1) && (*(char *)(param_1 + 10) == '\x02')) &&
     (*(int *)(param_1 + 4) == 0)) {
    __android_log_print(3,"DiscPlayerIPC","[%s][%d] closeODDdrv_fd()\n",
                        "IPC_Disc_ATAPI_StartStopUnit_Handler",0xc2);
    closeODDdrv_fd();
  }
  return 0;
}

undefined4 IPC_Disc_ATAPI_InquiryCommand_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];

  uVar1 = *(ushort *)(param_1 + 8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar2 = atapiInquiryCommand((uint)uVar1,auStack_30 + -(uVar1 + 7 & 0xfffffff8));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + -(uVar1 + 7 & 0xfffffff8),
             (uint)*(ushort *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}

undefined4 IPC_Disc_ATAPI_ReadDiscStruct_Handler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint auStack_38 [2];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  iVar1 = -(*(ushort *)(param_1 + 0x14) + 7 & 0xfffffff8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    *(uint *)((int)auStack_38 + iVar1) = (uint)*(ushort *)(param_1 + 0x14);
    *(undefined1 **)((int)auStack_38 + iVar1 + 4) = auStack_30 + iVar1;
    iVar2 = atapiReadDiscStruct(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
                                *(undefined1 *)(param_1 + 0xd),*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar1,(uint)*(ushort *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x18) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}

undefined4 IPC_Disc_ATAPI_Read12_Handler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];

  iVar2 = *(int *)(param_1 + 0xc);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar1 = atapiRead12(*(undefined4 *)(param_1 + 8),iVar2,auStack_30 + iVar2 * -0x800);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar2 * -0x800,*(int *)(param_1 + 0xc) << 0xb);
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}

undefined4 IPC_Disc_ATAPI_ReadCd_Handler(int param_1)

{
  char cVar1;
  void *__s;
  size_t __size;
  int iVar2;
  undefined1 auStack_34 [24];

  if (tmp_chunk._4_4_ == 0) {
    return 0xfffffffd;
  }
  cVar1 = *(char *)(param_1 + 0x12);
  iVar2 = *(int *)(param_1 + 0xc);
  if (cVar1 == '\0') {
    __size = iVar2 * 0x930;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return 0;
    }
  }
  else {
    __size = iVar2 * 0x990;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return 0;
    }
  }
  memset(__s,0,__size);
  iVar2 = atapiReadCd(*(undefined4 *)(param_1 + 8),iVar2,*(undefined1 *)(param_1 + 0x10),
                      *(undefined1 *)(param_1 + 0x11),cVar1,__s);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 != 0) {
    atapiRequestSense(0x12,auStack_34);
    return 0;
  }
  if (*(char *)(param_1 + 0x12) == '\0') {
    iVar2 = 0x930;
  }
  else {
    iVar2 = 0x990;
  }
  memcpy((void *)tmp_chunk._4_4_,__s,*(int *)(param_1 + 0xc) * iVar2);
  free(__s);
  *(undefined4 *)(param_1 + 0x14) = tmp_chunk._0_4_;
  return 0;
}

undefined4 IPC_Disc_ATAPI_ReportKey_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_40 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  uVar1 = *(ushort *)(param_1 + 0x1c);
  iVar2 = -(uVar1 + 7 & 0xfffffff8);
  if (tmp_chunk._4_4_ == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    *(undefined1 **)((int)auStack_40 + iVar2 + 4) = auStack_30 + iVar2;
    *(uint *)((int)auStack_40 + iVar2 + 8) = (uint)uVar1;
    *(uint *)((int)auStack_40 + iVar2) = (uint)*(byte *)(param_1 + 0x14);
    iVar3 = atapiReportKey(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
                           *(undefined1 *)(param_1 + 0xd),*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar2,(uint)*(ushort *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x18) = tmp_chunk._0_4_;
      uVar4 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar4 = 0;
    }
  }
  return uVar4;
}

undefined4 IPC_Disc_ATAPI_GetDeviceExist_Handler(int param_1)

{
  undefined4 uVar1;

  uVar1 = atapiCheckSrDeviceNodeExist(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}

undefined4 IPC_Disc_ATAPI_ReportBusKey_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];

  uVar1 = *(ushort *)(param_1 + 8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar2 = atapiReportBusKey((uint)uVar1,auStack_30 + -(uVar1 + 7 & 0xfffffff8));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + -(uVar1 + 7 & 0xfffffff8),
             (uint)*(ushort *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}

undefined4 IPC_Disc_ATAPI_SendKey_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [20];

  if (*(int *)(param_1 + 0x14) == 0) {
    if (tmp_chunk._4_4_ == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
  }
  else {
    iVar1 = atapiSendKey(*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined1 *)(param_1 + 0x10),tmp_chunk._4_4_,
                         *(undefined2 *)(param_1 + 0x18));
    *(int *)(param_1 + 4) = iVar1;
    uVar2 = 0;
    if (iVar1 != 0) {
      atapiRequestSense(0x12,auStack_1c);
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 IPC_Disc_ATAPI_TestUnitReady_Handler(int param_1)

{
  int iVar1;
  undefined1 auStack_1c [12];
  char local_10;

  iVar1 = atapiTestUnitReady();
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    atapiRequestSense(0x12,auStack_1c);
    if (local_10 == '\x06') {
      *(undefined4 *)(param_1 + 4) = 4;
    }
  }
  return 0;
}

undefined4 IPC_Disc_ATAPI_AllocateShareMemory_Handler(void)

{
  int __fd;
  int iVar1;

  if (tmp_chunk._4_4_ == 0) {
    __fd = open64("/dev/chunkmem",2);
    if (__fd < 0) {
      __android_log_print(6,"DiscPlayerIPC","[ATAPI ERR] open chunkfd fail\n");
      return 0xfffffffb;
    }
    tmp_chunk._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    tmp_chunk._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    tmp_chunk._0_4_ = 0;
    tmp_chunk._8_4_ = 0x9800;
    tmp_chunk._24_4_ = 0;
    tmp_chunk._16_4_ = 0;
    tmp_chunk._28_4_ = 0;
    tmp_chunk._20_4_ = tmp_chunk._4_4_;
    tmp_chunk._32_4_ = tmp_chunk._4_4_;
    iVar1 = ioctl(__fd,0xc024430c,tmp_chunk);
    if (iVar1 < 0) {
      __android_log_print(6,"DiscPlayerIPC","[%s][%d] CHUNK_MEM_ALLOC_NOCACHE fail\n",
                          "IPC_Disc_ATAPI_AllocateShareMemory_Handler",0x170);
    }
    else {
      __android_log_print(3,"DiscPlayerIPC",
                          "[%s][%d] tmp_chunk.addr = 0x%x, tmp_chunk.phy_addr = 0x%x\n",
                          "IPC_Disc_ATAPI_AllocateShareMemory_Handler",0x16e,tmp_chunk._4_4_,
                          tmp_chunk._0_4_);
    }
    close(__fd);
    if (tmp_chunk._4_4_ == 0) {
      return 0xfffffffd;
    }
  }
  return 0;
}

undefined4 IPC_DiscCallBk_End_Handler(void)

{
  return 0;
}

undefined4 IPC_Disc_ATAPI_MechanismStatus_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];

  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiMechanismStatus();
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 8) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 IPC_Disc_ATAPI_GetConfiguration_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];

  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiGetConfiguration
                      (*(undefined1 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),
                       *(undefined2 *)(param_1 + 0xc));
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 IPC_Disc_ATAPI_ReadToc_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];

  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiReadToc(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                         *(undefined1 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                         tmp_chunk._4_4_);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 IPC_REQ_ExeDiscCallBackFunc(int *param_1)

{
  (*(code *)(&IPC_DiscCallBk_FunTable)[*param_1])();
  return 0;
}

void _DT_FINI(void)

{
  return;
}
