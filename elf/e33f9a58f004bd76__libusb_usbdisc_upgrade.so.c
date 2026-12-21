void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void UsbDisc_fsize(void)

{
  UsbDisc_fsize();
  return;
}

void open_seek(void)

{
  open_seek();
  return;
}

int fclose(FILE *__stream)

{
  int iVar1;

  iVar1 = fclose(__stream);
  return iVar1;
}

void atapiInitRequest(void)

{
  atapiInitRequest();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void checkCARDPort(void)

{
  checkCARDPort();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

int access(char *__name,int __type)

{
  int iVar1;

  iVar1 = access(__name,__type);
  return iVar1;
}

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;

  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

void getODDdrv_fd(void)

{
  getODDdrv_fd();
  return;
}

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}

long ftell(FILE *__stream)

{
  long lVar1;

  lVar1 = ftell(__stream);
  return lVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void checkUSBPort(void)

{
  checkUSBPort();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;

  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}

void UsbDisc_Upgrade_Data(void)

{
  UsbDisc_Upgrade_Data();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010938(void)

{
  return;
}

void FUN_00010964(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022084 == '\0') {
    __cxa_finalize(DAT_00022080);
    FUN_00010938();
    DAT_00022084 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int UsbDisc_Upgrade_Data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [156];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,param_3,param_2,0x1e);
  puVar1[5] = (char)param_1;
  puVar1[9] = (char)param_2;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  *puVar1 = 0xf4;
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[8] = (char)((uint)param_2 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x18);
  puVar1[7] = (char)((uint)param_2 >> 0x10);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_Data Result= %d\n",iVar2);
    }
  }
  return iVar2;
}

int UsbDisc_Upgrade_Start(ulong param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [160];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,0,0,0x1e);
  puVar1[9] = (char)param_1;
  *puVar1 = 0xf5;
  puVar1[6] = (char)(param_1 >> 0x18);
  puVar1[7] = (char)(param_1 >> 0x10);
  puVar1[8] = (char)(param_1 >> 8);
  printf("Size= 0x %lx\n",param_1);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_Start Result= %d\n",iVar2);
    }
  }
  return iVar2;
}

int UsbDisc_Upgrade_Status(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int local_b8;
  undefined1 auStack_b4 [160];

  local_b8 = 0;
  puVar1 = (undefined1 *)atapiInitRequest(auStack_b4,0xfffffffd,&local_b8,1,0x1e);
  puVar1[5] = (char)param_1;
  puVar1[9] = (char)param_2;
  *puVar1 = 0xf6;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[8] = (char)((uint)param_2 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x18);
  puVar1[7] = (char)((uint)param_2 >> 0x10);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    puts("open ODD drv fail.");
    iVar2 = -1;
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_b4);
    if (-1 < iVar2) {
      iVar2 = local_b8;
    }
  }
  return iVar2;
}

int UsbDisc_Upgrade_CheckSum(ulong param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [160];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,param_2,param_1,0x1e);
  puVar1[9] = (char)param_1;
  *puVar1 = 0xf7;
  puVar1[6] = (char)(param_1 >> 0x18);
  puVar1[7] = (char)(param_1 >> 0x10);
  puVar1[8] = (char)(param_1 >> 8);
  printf("Sectors= 0x %lx\n",param_1);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_CheckSum Result= %d\n",iVar2);
    }
  }
  return iVar2;
}

int UsbDisc_Upgrade_Memory_Init(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [160];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,0,0,0x1e);
  *puVar1 = 0xf8;
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_Memory_Init Result= %d\n",iVar2);
    }
  }
  return iVar2;
}

undefined4 open_seek(FILE *param_1,uint param_2,size_t param_3,void *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;

  printf(" fp= 0x %x, seek= 0x %x\n",(uint)param_1,param_2);
  iVar1 = fseek(param_1,param_2,0);
  if (iVar1 == 0) {
    sVar2 = fread(param_4,1,param_3,param_1);
    uVar3 = 0;
    if (sVar2 != param_3) {
      uVar3 = 0xfffffffe;
      puts("fread failed");
    }
  }
  else {
    uVar3 = 0xffffffff;
    puts("fseek failed");
  }
  return uVar3;
}

undefined4 checkCARDPort(int *param_1,int param_2)

{
  int iVar1;
  int param2;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (0 < param_2) {
    uVar2 = 0;
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param2 = 1;
    do {
      local_48 = uVar2;
      uStack_44 = uVar3;
      uStack_40 = uVar4;
      uStack_3c = uVar5;
      local_38 = uVar2;
      uStack_34 = uVar3;
      local_30 = uVar2;
      uStack_2c = uVar3;
      sprintf((char *)&local_48,"/dev/mmcblk0p%d",param2);
      iVar1 = access((char *)&local_48,2);
      if (iVar1 == 0) {
        printf("access %s exit!!!\n",(char *)&local_48);
        *param_1 = param2;
        printf("*device_status=%d\n",param2);
        return 1;
      }
      param2 = param2 + 1;
    } while (param2 <= param_2);
  }
  return 0;
}

undefined4 checkUSBPort(int *param_1,int param_2)

{
  int iVar1;
  int param1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *local_58 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  local_58[0] = &DAT_0001107c;
  local_58[1] = &DAT_00011084;
  if (0 < param_2) {
    uVar3 = 0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param1 = 1;
    ppuVar2 = local_58;
    do {
      local_50 = uVar3;
      uStack_4c = uVar4;
      uStack_48 = uVar5;
      uStack_44 = uVar6;
      local_40 = uVar3;
      uStack_3c = uVar4;
      local_38 = uVar3;
      uStack_34 = uVar4;
      sprintf((char *)&local_50,"/dev/%s",*ppuVar2);
      iVar1 = access((char *)&local_50,2);
      if (iVar1 == 0) {
        printf("access %s exit!!!\n",(char *)&local_50);
        *param_1 = param1;
        printf("*device_status=%d\n",param1);
        return 1;
      }
      param1 = param1 + 1;
      ppuVar2 = ppuVar2 + 1;
    } while (param1 <= param_2);
  }
  return 0;
}

long UsbDisc_fsize(FILE *param_1)

{
  int iVar1;
  long lVar2;

  iVar1 = fseek(param_1,0,2);
  if (iVar1 == 0) {
    lVar2 = ftell(param_1);
    iVar1 = fseek(param_1,0,0);
    if (iVar1 == 0) {
      stUsbDisc._4_4_ = lVar2;
      return lVar2;
    }
  }
  printf("%s ,fseek failed\n","UsbDisc_fsize");
  return -1;
}

undefined4 UsbDisc_get_FileSize(void)

{
  return stUsbDisc._4_4_;
}

undefined4 UsbDisc_Get_Percent(void)

{
  return (undefined4)stUsbDisc;
}

undefined4 UsbDisc_Upgrade(char *param_1)

{
  void *__ptr;
  int iVar1;
  FILE *__stream;
  ulong param1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int local_6c;
  int local_68;
  undefined *local_64;
  undefined *puStack_60;
  char acStack_5c [56];

  local_6c = 0;
  local_68 = 0;
  local_64 = &DAT_0001107c;
  puStack_60 = &DAT_00011084;
  __ptr = malloc(0x800);
  if (__ptr == (void *)0x0) {
    puts("malloc failed");
    uVar2 = 0xfffffffc;
  }
  else {
    puts(" It is 688 SW Upgrade");
    iVar1 = checkUSBPort(&local_6c,2);
    if (iVar1 == 0) {
      iVar1 = checkCARDPort(&local_68,2);
      if (iVar1 != 0) {
        printf("card_device_status=%d ,cardportname= %s\n\n",local_68,"mmcblk0p1");
        snprintf(acStack_5c,0x32,"/media/%s/%s","mmcblk0p1",param_1);
      }
    }
    else {
      printf("usb_device_status=%d ,usbportname= %s\n\n",local_6c,(char *)(&local_68)[local_6c]);
      snprintf(acStack_5c,0x32,"/media/%s/%s",(char *)(&local_68)[local_6c],param_1);
    }
    printf("filepath= %s\n\n",acStack_5c);
    __stream = fopen64(acStack_5c,"r+");
    if (__stream == (FILE *)0x0) {
      puts("USB/ CARD open file fail!!!");
      free(__ptr);
      uVar2 = 0xfffffffb;
    }
    else {
      param1 = UsbDisc_fsize();
      printf("filesize= 0x %lx\n",param1);
      if (param1 != 0xffffffff) {
        if (param1 != 0) {
          uVar3 = 0;
          do {
            uVar4 = param1 - uVar3;
            if (0x7ff < uVar4) {
              uVar4 = 0x800;
            }
            memset(__ptr,0,0x800);
            iVar1 = open_seek(__stream,uVar3,uVar4,__ptr);
            if (iVar1 < 0) {
              printf("%s ,open_seek failed\n","UsbDisc_Upgrade");
              free(__ptr);
              fclose(__stream);
              return 0xffffffff;
            }
            UsbDisc_Upgrade_Data(uVar3,uVar4,__ptr);
            bVar5 = (param1 * (int)stUsbDisc) / 10 <= uVar3;
            uVar3 = uVar3 + 0x800;
            if (bVar5) {
              stUsbDisc._0_4_ = (int)stUsbDisc + 1;
            }
            printf("stUsbDisc.bUsbDisc_Percent= %d,\n",(int)stUsbDisc);
          } while (uVar3 < param1);
        }
        free(__ptr);
        fclose(__stream);
        return 0;
      }
      printf("%s ,filesize failed\n","UsbDisc_Upgrade");
      free(__ptr);
      fclose(__stream);
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}

void _DT_FINI(void)

{
  return;
}
