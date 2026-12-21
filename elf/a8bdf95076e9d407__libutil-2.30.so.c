void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void updwtmp(void)

{
  updwtmp();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

char * basename(char *__filename)

{
  char *pcVar1;

  pcVar1 = basename(__filename);
  return pcVar1;
}

void __gettimeofday(void)

{
  __gettimeofday();
  return;
}

void endutent(void)

{
  endutent();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void pututline(void)

{
  pututline();
  return;
}

void _exit(int __status)

{

  _exit(__status);
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

int dup2(int __fd,int __fd2)

{
  int iVar1;

  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}

int unlockpt(int __fd)

{
  int iVar1;

  iVar1 = unlockpt(__fd);
  return iVar1;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;

  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}

int ptsname_r(int __fd,char *__buf,size_t __buflen)

{
  int iVar1;

  iVar1 = ptsname_r(__fd,__buf,__buflen);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

int getpt(void)

{
  int iVar1;

  iVar1 = getpt();
  return iVar1;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

__pid_t getpid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}

__pid_t setsid(void)

{
  __pid_t _Var1;

  _Var1 = setsid();
  return _Var1;
}

int ttyname_r(int __fd,char *__buf,size_t __buflen)

{
  int iVar1;

  iVar1 = ttyname_r(__fd,__buf,__buflen);
  return iVar1;
}

int grantpt(int __fd)

{
  int iVar1;

  iVar1 = grantpt(__fd);
  return iVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}

void setutent(void)

{
  setutent();
  return;
}

void * memchr(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memchr(__s,__c,__n);
  return pvVar1;
}

__pid_t fork(void)

{
  __pid_t _Var1;

  _Var1 = fork();
  return _Var1;
}

void utmpname(void)

{
  utmpname();
  return;
}

void getutline_r(void)

{
  getutline_r();
  return;
}

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000109e8(void)

{
  return;
}

void FUN_00010a14(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(DAT_000220a4);
    FUN_000109e8();
    DAT_000220a8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int FUN_00010a8c(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  size_t __size;
  size_t __buflen;
  char *__buf;
  char *__ptr;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __buf = (char *)*param_2;
  __buflen = 0x1020;
  do {
    iVar1 = ttyname_r(param_1,__buf,__buflen);
    __ptr = __buf;
    if (iVar1 != 0) {
LAB_00010af8:
      if (__ptr == (char *)*param_2) {
        return iVar1;
      }
      free(__ptr);
      return iVar1;
    }
    __size = __buflen << 1;
    pvVar2 = memchr(__buf,0,__buflen);
    if (pvVar2 != (void *)0x0) {
      *param_2 = (int)__buf;
      return 0;
    }
    while( true ) {
      if (__ptr == (char *)*param_2) {
        __buf = malloc(__size);
      }
      else {
        __buf = realloc(__ptr,__size);
      }
      if (__buf == (char *)0x0) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar1 = -1;
        *puVar3 = 0xc;
        goto LAB_00010af8;
      }
      __buflen = __size;
      if (__size != 0) break;
      __size = 0x80;
      __ptr = __buf;
    }
  } while( true );
}

void login(void *param_1)

{
  char *__filename;
  int iVar1;
  char *__src;
  char *local_11b4;
  undefined2 local_11b0 [2];
  __pid_t local_11ac;
  char acStack_11a8 [376];
  char acStack_1030 [4128];

  local_11b4 = acStack_1030;
  memcpy(local_11b0,param_1,0x180);
  local_11b0[0] = 7;
  local_11ac = getpid();
  iVar1 = FUN_00010a8c(0,&local_11b4);
  if (((iVar1 < 0) && (iVar1 = FUN_00010a8c(1,&local_11b4), iVar1 < 0)) &&
     (iVar1 = FUN_00010a8c(2,&local_11b4), iVar1 < 0)) {
    strncpy(acStack_11a8,"???",0x20);
  }
  else {
    __filename = local_11b4;
    iVar1 = strncmp(local_11b4,"/dev/",5);
    __src = __filename + 5;
    if (iVar1 != 0) {
      __src = basename(__filename);
    }
    strncpy(acStack_11a8,__src,0x20);
    iVar1 = utmpname("/var/run/utmp");
    if (iVar1 == 0) {
      setutent();
      pututline(local_11b0);
      endutent();
    }
    if (local_11b4 != acStack_1030) {
      free(local_11b4);
    }
  }
  updwtmp("/var/log/wtmp",local_11b0);
  return;
}

int login_tty(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  setsid();
  iVar1 = ioctl(param_1,0x540e,0);
  if (iVar1 != -1) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar1 = dup2(param_1,0);
      if (iVar1 != -1) break;
    } while (*piVar2 == 0x10);
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar1 = dup2(param_1,1);
      if (iVar1 != -1) break;
    } while (*piVar2 == 0x10);
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar1 = dup2(param_1,2);
      if (iVar1 != -1) break;
    } while (*piVar2 == 0x10);
    if (2 < param_1) {
      close(param_1);
      return 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}

bool logout(char *param_1)

{
  int iVar1;
  bool bVar2;
  undefined2 *local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined2 local_310 [4];
  char acStack_308 [376];
  undefined1 auStack_190 [388];

  iVar1 = utmpname("/var/run/utmp");
  if (iVar1 == -1) {
    bVar2 = false;
  }
  else {
    setutent();
    local_310[0] = 7;
    strncpy(acStack_308,param_1,0x20);
    iVar1 = getutline_r(local_310,auStack_190,&local_31c);
    if (iVar1 < 0) {
      bVar2 = false;
    }
    else {
      *(undefined4 *)(local_31c + 0x16) = 0;
      *(undefined4 *)(local_31c + 0x18) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(local_31c + 0x1a) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_31c + 0x1c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(local_31c + 0x1e) = 0;
      *(undefined4 *)(local_31c + 0x20) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(local_31c + 0x22) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_31c + 0x24) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      memset(local_31c + 0x26,0,0x100);
      __gettimeofday(&local_318,0);
      *local_31c = 8;
      *(undefined4 *)(local_31c + 0xaa) = local_318;
      *(undefined4 *)(local_31c + 0xac) = local_314;
      iVar1 = pututline();
      bVar2 = iVar1 != 0;
    }
    endutent();
  }
  return bVar2;
}

void logwtmp(char *param_1,char *param_2,char *param_3)

{
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined2 local_198 [2];
  __pid_t local_194;
  char acStack_190 [36];
  char acStack_16c [32];
  char acStack_14c [264];
  undefined4 local_44;
  undefined4 uStack_40;

  memset(local_198,0,0x180);
  local_194 = getpid();
  if (*param_2 == '\0') {
    local_198[0] = 8;
  }
  else {
    local_198[0] = 7;
  }
  strncpy(acStack_190,param_1,0x20);
  strncpy(acStack_16c,param_2,0x20);
  strncpy(acStack_14c,param_3,0x100);
  __gettimeofday(&local_1a0,0);
  local_44 = local_1a0;
  uStack_40 = uStack_19c;
  updwtmp("/var/log/wtmp",local_198);
  return;
}

int FUN_00010d84(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  size_t __size;
  size_t __buflen;
  char *__buf;
  char *__ptr;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __buf = (char *)*param_2;
  __buflen = 0x1000;
  do {
    iVar1 = ptsname_r(param_1,__buf,__buflen);
    __ptr = __buf;
    if (iVar1 != 0) {
LAB_00010df0:
      if (__ptr == (char *)*param_2) {
        return iVar1;
      }
      free(__ptr);
      return iVar1;
    }
    __size = __buflen << 1;
    pvVar2 = memchr(__buf,0,__buflen);
    if (pvVar2 != (void *)0x0) {
      *param_2 = (int)__buf;
      return 0;
    }
    while( true ) {
      if (__ptr == (char *)*param_2) {
        __buf = malloc(__size);
      }
      else {
        __buf = realloc(__ptr,__size);
      }
      if (__buf == (char *)0x0) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar1 = -1;
        *puVar3 = 0xc;
        goto LAB_00010df0;
      }
      __buflen = __size;
      if (__size != 0) break;
      __size = 0x80;
      __ptr = __buf;
    }
  } while( true );
}

undefined4 openpty(int *param_1,int *param_2,char *param_3,termios *param_4,int param_5)

{
  int __fd;
  int iVar1;
  int iVar2;
  char *__ptr;
  undefined4 uVar3;
  char *local_102c;
  char local_1028 [4100];

  local_1028[0] = '\0';
  local_102c = local_1028;
  __fd = getpt();
  if (__fd == -1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = grantpt(__fd);
    if (((iVar1 == 0) && (iVar1 = unlockpt(__fd), iVar1 == 0)) &&
       ((iVar1 = ioctl(__fd,0x5441,0x102), iVar1 != -1 ||
        ((iVar1 = FUN_00010d84(__fd,&local_102c), iVar1 == 0 &&
         (iVar1 = open(local_102c,0x102), iVar1 != -1)))))) {
      if (param_4 != (termios *)0x0) {
        tcsetattr(iVar1,2,param_4);
      }
      if (param_5 != 0) {
        ioctl(iVar1,0x5414,param_5);
      }
      *param_1 = __fd;
      *param_2 = iVar1;
      uVar3 = 0;
      __ptr = local_102c;
      if (param_3 != (char *)0x0) {
        if ((*local_102c == '\0') && (iVar2 = FUN_00010d84(__fd,&local_102c), iVar2 != 0)) {
          uVar3 = 0xffffffff;
          close(__fd);
          close(iVar1);
          __ptr = local_102c;
        }
        else {
          __ptr = local_102c;
          strcpy(param_3,local_102c);
        }
      }
    }
    else {
      uVar3 = 0xffffffff;
      close(__fd);
      __ptr = local_102c;
    }
    if (__ptr != local_1028) {
      free(__ptr);
    }
  }
  return uVar3;
}

int forkpty(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14 [2];

  iVar1 = openpty(&local_18,local_14,param_2,param_3,param_4);
  if (iVar1 != -1) {
    iVar1 = fork();
    if (iVar1 == -1) {
      close(local_18);
      close(local_14[0]);
      return -1;
    }
    if (iVar1 == 0) {
      close(local_18);
      iVar2 = login_tty(local_14[0]);
      iVar1 = 0;
      if (iVar2 != 0) {

        _exit(1);
      }
    }
    else {
      *param_1 = local_18;
      close(local_14[0]);
    }
  }
  return iVar1;
}

void _DT_FINI(void)

{
  return;
}
