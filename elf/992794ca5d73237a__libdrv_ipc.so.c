void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void ipc_mmap(void)

{
  ipc_mmap();
  return;
}

void rpc_write_new(void)

{
  rpc_write_new();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void IPC_RegFunc(void)

{
  IPC_RegFunc();
  return;
}

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

void rpc_read(void)

{
  rpc_read();
  return;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

void rpc_write(void)

{
  rpc_write();
  return;
}

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}

void ipc_trace_cmd(void)

{
  ipc_trace_cmd();
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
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

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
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

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

void ipc_print_block(void)

{
  ipc_print_block();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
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

int getpagesize(void)

{
  int iVar1;

  iVar1 = getpagesize();
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010c68(void)

{
  return;
}

void FUN_00010c94(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    __cxa_finalize(DAT_0002209c);
    FUN_00010c68();
    DAT_000220a4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int FUN_00010d0c(void)

{
  if (DAT_000220a0 < 0) {
    DAT_000220a0 = open64("/dev/sp_ipc",2);
  }
  return DAT_000220a0;
}

void sp_ipc_debug_mode(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    if (param_1 != 0) {
      *param_2 = DAT_000228c4;
      return;
    }
    DAT_000228c4 = *param_2;
  }
  return;
}

void ipc_trace_cmd(char *param_1)

{
  if (DAT_000228c4 << 0x1f < 0) {
    printf(param_1);
  }
  return;
}

void ipc_trace_data(char *param_1)

{
  if (DAT_000228c4 << 0x1e < 0) {
    printf(param_1);
  }
  return;
}

void ipc_trace_status(char *param_1)

{
  if (DAT_000228c4 << 0x1d < 0) {
    printf(param_1);
  }
  return;
}

void ipc_print_block(void *param_1,uint param_2)

{
  char *__s;
  char *param0;
  int iVar1;
  uint uVar2;

  if ((-1 < DAT_000228c4 << 0x1e) || (__s = malloc(param_2 << 2), __s == (char *)0x0)) {
    return;
  }
  printf("buf=%p len:%6d\n",param_1,param_2);
  iVar1 = 0;
  for (uVar2 = 0; param_2 != uVar2; uVar2 = uVar2 + 1) {
    if (iVar1 != 0) {
      if ((uVar2 & 0xf) == 0) {
        strcpy(__s + iVar1,"\n");
        iVar1 = iVar1 + 1;
      }
      if ((uVar2 & 0x1ff) == 0) {
        strcpy(__s + iVar1,"\n");
        puts(__s);
        iVar1 = 0;
      }
    }
    param0 = __s + iVar1;
    iVar1 = iVar1 + 3;
    sprintf(param0,"%02x ",(uint)*(byte *)((int)param_1 + uVar2));
  }
  __s[iVar1] = '\0';
  puts(__s);
  free(__s);
  return;
}

int rpc_read(void *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;

  iVar2 = FUN_00010d0c();
  if (iVar2 < 0) {
    iVar2 = -2;
  }
  else {
    sVar3 = read(iVar2,param_1,0x50);
    if (sVar3 != 0x50) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      if (iVar2 < 0x201) {
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0x400 - iVar2;
      }
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}

int rpc_write(void *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;

  iVar2 = FUN_00010d0c();
  if (iVar2 < 0) {
    iVar2 = -2;
  }
  else {
    sVar3 = write(iVar2,param_1,0x50);
    if (sVar3 != 0x50) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      if (iVar2 < 0x201) {
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0x400 - iVar2;
      }
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}

int rpc_write_new(void *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;

  iVar2 = FUN_00010d0c();
  if (iVar2 < 0) {
    iVar2 = -2;
  }
  else {
    sVar3 = write(iVar2,param_1,0x54);
    if (sVar3 != 0x54) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      if (iVar2 < 0x201) {
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0x400 - iVar2;
      }
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}

int ipc_mmap(uint param_1,int param_2)

{
  int iVar1;
  int __fd;
  void *pvVar2;
  uint uVar3;

  iVar1 = getpagesize();
  __fd = FUN_00010d0c();
  uVar3 = iVar1 - 1U & param_1;
  if ((__fd < 0) ||
     (pvVar2 = mmap64((void *)0x0,(iVar1 - 1U) + param_2 + uVar3 & -iVar1,3,1,__fd,
                      (ulonglong)(param_1 & -iVar1)), pvVar2 == (void *)0xffffffff)) {
    return 0;
  }
  return (int)pvVar2 + uVar3;
}

void ipc_munmap(uint param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = getpagesize();
  param_1 = param_1 & iVar1 - 1U;
  munmap((void *)(param_3 - param_1),(iVar1 - 1U) + param_2 + param_1 & -iVar1);
  return;
}

void rpc_suspend_srv(uint param_1)

{
  int __fd;
  ulong __request;

  if (param_1 < 8) {
    __fd = FUN_00010d0c();
    __request = 0x40044901;
  }
  else {
    __fd = FUN_00010d0c();
    __request = 0x40044903;
    param_1 = 0;
  }
  ioctl(__fd,__request,param_1);
  return;
}

void rpc_resume_srv(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  ulong __request;
  uint *puVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  undefined4 extraout_r3_00;
  uint local_c;
  undefined4 uStack_8;

  puVar1 = &local_c;
  local_c = param_1;
  uStack_8 = param_3;
  if (param_1 < 8) {
    __fd = FUN_00010d0c();
    __request = 0x40044902;
    uVar2 = extraout_r3;
  }
  else {
    __fd = FUN_00010d0c();
    __request = 0x40044904;
    puVar1 = (uint *)0x0;
    uVar2 = extraout_r3_00;
  }
  ioctl(__fd,__request,puVar1,uVar2,param_1);
  return;
}

void rpc_unreg_srv(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  ulong __request;
  uint *puVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  undefined4 extraout_r3_00;
  uint local_c;
  undefined4 uStack_8;

  puVar1 = &local_c;
  local_c = param_1;
  uStack_8 = param_3;
  if (param_1 < 8) {
    __fd = FUN_00010d0c();
    __request = 0x4004490a;
    uVar2 = extraout_r3;
  }
  else {
    __fd = FUN_00010d0c();
    __request = 0x4004490b;
    puVar1 = (uint *)0x0;
    uVar2 = extraout_r3_00;
  }
  ioctl(__fd,__request,puVar1,uVar2,param_1);
  return;
}

undefined4 IPC_ServerIsReady(uint param_1)

{
  undefined4 uVar1;

  if (7 < param_1) {
    return 0xfffffffc;
  }
  if ((1 << (param_1 & 0xff) & DAT_000228cc) == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 IPC_Init(uint param_1)

{
  ushort uVar1;
  int __fd;
  ssize_t sVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint local_1074;
  uint local_1070 [2];
  ushort local_1068;
  ushort local_1066;
  undefined1 auStack_105c [4];
  undefined1 *local_1058;
  undefined1 auStack_1020 [4096];

  if (7 < param_1) {
    return 0xfffffffc;
  }
  local_1074 = param_1;
  ipc_trace_cmd("Start %s #%d ...\n","rpc_server",param_1);
  __fd = FUN_00010d0c();
  if (__fd < 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    sVar2 = write(__fd,&local_1074,4);
    if (sVar2 < 1) {
      fprintf(stderr,"Start %s fail:%d\n","rpc_server");
      uVar3 = 0xfffffff9;
    }
    else {
      memset(local_1070,0,0x50);
      memset(auStack_1020,0,0x1000);
      printf("Start %s #%d ...\n","rpc_server",local_1074);
      DAT_000228cc = 1 << (local_1074 & 0xff) | DAT_000228cc;
      do {
        local_1070[0] = local_1074;
        local_1058 = auStack_1020;
        rpc_read(local_1070);
        if (local_1068 < 0x3d) {
          puVar4 = auStack_105c;
        }
        else {
          puVar4 = local_1058;
        }
        if (*(code **)(&DAT_000220ac + (local_1066 & 0x1ff) * 4) == (code *)0x0) {
          fprintf(stderr,"IPC_FAIL_UNSUPPORT cmd:%d %d fun:%p\n",local_1066 & 0x1ff,0x1ff,0);
          local_1066 = local_1066 & 0xf000 | 0xffb;
        }
        else {
          uVar1 = (**(code **)(&DAT_000220ac + (local_1066 & 0x1ff) * 4))(puVar4);
          local_1066 = local_1066 & 0xf000 | uVar1 & 0xfff;
        }
        ipc_trace_cmd("%s ret:%d(%x)\n","rpc_do_request",local_1066 & 0xfff);
        ipc_print_block(auStack_105c,0x10);
        local_1066 = local_1066 | 0x8000;
        rpc_write(local_1070);
      } while (DAT_000228c8 != '\x01');
      uVar3 = 0;
    }
  }
  return uVar3;
}

void IPC_Finalize(void)

{
  int __fd;

  __fd = FUN_00010d0c();
  if (__fd < 0) {
    DAT_000228c8 = 1;
    return;
  }
  close(__fd);
  return;
}

undefined4 IPC_RegFunc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 < 0x200) {
    if (*(int *)(&DAT_000220ac + param_1 * 4) == 0) {
      pthread_mutex_lock((pthread_mutex_t *)funcs_mutex);
      *(undefined4 *)(&DAT_000220ac + param_1 * 4) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)funcs_mutex);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff9;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}

undefined4 IPC_TestInit(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ssize_t param3;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uStack_1074;
  uint auStack_1070 [2];
  ushort uStack_1068;
  ushort uStack_1066;
  undefined1 auStack_105c [4];
  undefined1 *puStack_1058;
  undefined1 auStack_1020 [4096];
  undefined4 uStack_20;

  uStack_20 = param_4;
  ipc_trace_cmd("ipc_test_init [%d, %d]\n");
  for (; param_2 <= param_3; param_2 = param_2 + 1) {
    iVar2 = IPC_RegFunc(param_2,param_4);
    if (iVar2 != 0) {
      fprintf(stderr,"Reg cmd %d(0x%x) fail\n",param_2,param_2);
    }
  }
  uStack_1074 = param_1;
  ipc_trace_cmd("Start %s #%d ...\n","rpc_server",param_1,uStack_20);
  iVar2 = FUN_00010d0c();
  if (iVar2 < 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    param3 = write(iVar2,&uStack_1074,4);
    if (param3 < 1) {
      fprintf(stderr,"Start %s fail:%d\n","rpc_server",param3);
      uVar3 = 0xfffffff9;
    }
    else {
      memset(auStack_1070,0,0x50);
      memset(auStack_1020,0,0x1000);
      printf("Start %s #%d ...\n","rpc_server",uStack_1074);
      DAT_000228cc = 1 << (uStack_1074 & 0xff) | DAT_000228cc;
      do {
        auStack_1070[0] = uStack_1074;
        puStack_1058 = auStack_1020;
        rpc_read(auStack_1070);
        if (uStack_1068 < 0x3d) {
          puVar4 = auStack_105c;
        }
        else {
          puVar4 = puStack_1058;
        }
        if (*(code **)(&DAT_000220ac + (uStack_1066 & 0x1ff) * 4) == (code *)0x0) {
          fprintf(stderr,"IPC_FAIL_UNSUPPORT cmd:%d %d fun:%p\n",uStack_1066 & 0x1ff,0x1ff,
                  (void *)0x0);
          uStack_1066 = uStack_1066 & 0xf000 | 0xffb;
        }
        else {
          uVar1 = (**(code **)(&DAT_000220ac + (uStack_1066 & 0x1ff) * 4))(puVar4);
          uStack_1066 = uStack_1066 & 0xf000 | uVar1 & 0xfff;
        }
        ipc_trace_cmd("%s ret:%d(%x)\n","rpc_do_request",uStack_1066 & 0xfff);
        ipc_print_block(auStack_105c,0x10);
        uStack_1066 = uStack_1066 | 0x8000;
        rpc_write(auStack_1070);
      } while (DAT_000228c8 != '\x01');
      uVar3 = 0;
    }
  }
  return uVar3;
}

undefined4 IPC_UnregFunc(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x200) {
    pthread_mutex_lock((pthread_mutex_t *)funcs_mutex);
    *(undefined4 *)(&DAT_000220ac + param_1 * 4) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)funcs_mutex);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}

undefined4 IPC_MBFunctionCall(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_000220a8 == 0) && (DAT_000220a8 = ipc_mmap(0x9c008100,0x80), DAT_000220a8 == 0)) {
    return 0xfffffffe;
  }
  if (param_1 < 8) {
    iVar2 = 0x1f5;
    do {
      if ((1 << (param_1 + 0x18 & 0xff) & *(uint *)(DAT_000220a8 + 4)) == 0) goto LAB_000112e8;
      usleep(1000);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puts("write IPC HW timeout!");
LAB_000112e8:
    uVar1 = 0;
    *(undefined4 *)(DAT_000220a8 + (param_1 + 0x18) * 4) = param_2;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}

int IPC_FunctionCall(uint param_1,void *param_2,size_t param_3)

{
  int param5;
  undefined1 auStack_68 [8];
  undefined2 local_60;
  ushort local_5e;
  undefined1 auStack_54 [4];
  void *local_50;

  if ((param_1 < 0x1000) && (param_3 < 0x1001)) {
    local_5e = (ushort)param_1 & 0xfff;
    local_60 = (undefined2)param_3;
    if (param_3 < 0x3d) {
      memcpy(auStack_54,param_2,param_3);
    }
    else {
      local_50 = param_2;
    }
    param5 = rpc_write(auStack_68);
    if (param5 == 0) {
      if (param_3 < 0x3d) {
        memcpy(param_2,auStack_54,param_3);
      }
    }
    else {
      fprintf(stderr,"%s error cmd=%d len=%d ret=%d\n","IPC_FunctionCall",param_1,param_3,param5);
    }
  }
  else {
    param5 = -4;
    fprintf(stderr,"%s error cmd=%d len=%d\n","IPC_FunctionCall",param_1,param_3);
  }
  return param5;
}

int IPC_FunctionCall_timeout(uint param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_6c [8];
  undefined2 local_64;
  ushort local_62;
  undefined1 auStack_58 [4];
  void *local_54;
  int local_1c;

  if ((param_1 < 0x1000) && (param_3 < 0x1001)) {
    if (param_4 - 1U < 6999) {
      param_4 = 7000;
    }
    local_62 = (ushort)param_1 & 0xfff;
    local_64 = (undefined2)param_3;
    local_1c = param_4;
    if (param_3 < 0x3d) {
      memcpy(auStack_58,param_2,param_3);
    }
    else {
      local_54 = param_2;
    }
    iVar1 = rpc_write_new(auStack_6c);
    if ((iVar1 == 0) && (param_3 < 0x3d)) {
      memcpy(param_2,auStack_58,param_3);
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}

void _DT_FINI(void)

{
  return;
}
