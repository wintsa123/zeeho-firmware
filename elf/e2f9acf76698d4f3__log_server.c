void _DT_INIT(void)

{
  FUN_000114cc();
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}

void __thiscall android::ProcessCallStack::ProcessCallStack(ProcessCallStack *this)

{
  ProcessCallStack(this);
  return;
}

void android::IPCThreadState::self(void)

{
  self();
  return;
}

void abort(void)

{

  abort();
}

void android::ProcessCallStack::update(int param_1)

{
  update(param_1);
  return;
}

void android::IPCThreadState::joinThreadPool(bool param_1)

{
  joinThreadPool(param_1);
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;

  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}

void __thiscall android::ProcessCallStack::~ProcessCallStack(ProcessCallStack *this)

{
  ~ProcessCallStack(this);
  return;
}

void android::CallStack::update(int param_1,int param_2,int param_3)

{
  update(param_1,param_2,param_3);
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void perror(char *__s)

{
  perror(__s);
  return;
}

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

void android::ProcessState::startThreadPool(void)

{
  startThreadPool();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}

clock_t clock(void)

{
  clock_t cVar1;

  cVar1 = clock();
  return cVar1;
}

void __thiscall splog::LogService::LogService(LogService *this)

{
  LogService(this);
  return;
}

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void backtrace(void)

{
  backtrace();
  return;
}

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}

void android::ProcessCallStack::dump(int param_1,int param_2,char *param_3)

{
  dump(param_1,param_2,param_3);
  return;
}

void android::CallStack::dump(int param_1,int param_2,char *param_3)

{
  dump(param_1,param_2,param_3);
  return;
}

void __thiscall android::CallStack::~CallStack(CallStack *this)

{
  ~CallStack(this);
  return;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;

  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}

void __thiscall android::CallStack::CallStack(CallStack *this)

{
  CallStack(this);
  return;
}

void backtrace_symbols_fd(void)

{
  backtrace_symbols_fd();
  return;
}

void android::ProcessState::self(void)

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

void exit(int __status)

{

  exit(__status);
}

int fputs(char *__s,FILE *__stream)

{
  int iVar1;

  iVar1 = fputs(__s,__stream);
  return iVar1;
}

undefined4 FUN_00011050(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  clock_t cVar3;
  LogService *this;
  clock_t cVar4;
  char *pcVar5;
  code *pcVar6;
  uint in_fpscr;
  double dVar7;
  LogService *local_c0;
  int *local_bc;
  String16 aSStack_b8 [4];
  _union_1051 local_b4;
  ulong uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_30;

  local_b4.sa_handler = DAT_000220b8;
  uStack_b0 = DAT_000220bc;
  uStack_ac = DAT_000220c0;
  uStack_a8 = DAT_000220c4;
  local_a4 = DAT_000220c8;
  uStack_a0 = DAT_000220cc;
  uStack_9c = DAT_000220d0;
  uStack_98 = DAT_000220d4;
  local_94 = DAT_000220d8;
  uStack_90 = DAT_000220dc;
  uStack_8c = DAT_000220e0;
  uStack_88 = DAT_000220e4;
  local_84 = DAT_000220e8;
  uStack_80 = DAT_000220ec;
  uStack_7c = DAT_000220f0;
  uStack_78 = DAT_000220f4;
LAB_0001108e:
  iVar2 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar2 == -1) {
    signal(0xd,(__sighandler_t)0x1);
    if (DAT_000220f8 == 0) {
      __android_log_print(4,"LogService","DO NOT reg sigaction");
    }
    else {
      memset(&uStack_b0,0,0x88);
      local_b4.sa_handler = (__sighandler_t)&LAB_0001155c_1;
      local_30 = 4;
      iVar2 = sigaction(0xb,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGSEGV");
      }
      iVar2 = sigaction(2,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGINT");
      }
      iVar2 = sigaction(3,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGQUIT");
      }
      iVar2 = sigaction(6,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGABRT");
      }
      iVar2 = sigaction(7,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGBUS");
      }
      iVar2 = sigaction(4,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGILL");
      }
      iVar2 = sigaction(8,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGFPE");
      }
    }
    __android_log_print(4,"LogService",&DAT_00011b84,"version<2.0.0> starting ...");
    cVar3 = clock();
    __android_log_print(4,"LogService","ProcessState construct finish");
    this = operator_new(0x468);
    splog::LogService::LogService(this);
    local_c0 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    android::defaultServiceManager();
    __android_log_print(4,"LogService","%s service is adding.....");
    pcVar6 = *(code **)(*local_bc + 0x18);
    android::String16::String16(aSStack_b8,"LogService");
    if (local_c0 == (LogService *)0x0) {
      local_b4.sa_handler = (__sighandler_t)local_c0;
    }
    else {
      local_b4.sa_handler = (__sighandler_t)(local_c0 + 4);
      android::RefBase::incStrong
                ((LogService *)(local_b4.sa_handler + *(int *)(*(int *)(local_c0 + 4) + -0xc)));
    }
    (*pcVar6)(local_bc,aSStack_b8,&local_b4,0);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_b4);
    android::String16::~String16(aSStack_b8);
    __android_log_print(4,"LogService","%s service is added");
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_b4);
    __android_log_print(4,"LogService","%s startThreadPool finish");
    cVar4 = clock();
    dVar7 = (double)VectorSignedToFloat(cVar4 - cVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = (dVar7 / 1000000.0) * 1000.0;
    __android_log_print(4,"LogService","LogService startup time is %f ms\n");
    __android_log_print(4,"LogService",&DAT_00011b84,"version<2.0.0> started.",dVar7);
    iVar2 = android::IPCThreadState::self();
    if (iVar2 != 0) {
      bVar1 = (bool)android::IPCThreadState::self();
      android::IPCThreadState::joinThreadPool(bVar1);
    }
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_bc);
    FUN_000116d4(&local_c0);
  }
  else {
    if (iVar2 == 100) {
      iVar2 = atoi(optarg);
      pcVar5 = "Debug level = %d";
      goto LAB_000110c8;
    }
    if (iVar2 != 0x68) goto code_r0x000110aa;
    __android_log_print(4,"LogService","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"LogService","   -h, --help           usage help");
    __android_log_print(4,"LogService","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"LogService","                          0, do not show backtrace log");
    __android_log_print(4,"LogService","                          1, show GLIBC backtrace log");
    __android_log_print(4,"LogService","                          2, show 1 and CallbackStack log");
    __android_log_print(4,"LogService","   -d, --debug          set debug level");
    __android_log_print(4,"LogService","                          0, do not show any message");
    __android_log_print(4,"LogService","                          1, show only errors");
    __android_log_print(4,"LogService","                          2, show warnings and errors");
    __android_log_print(4,"LogService","                          3, show info, warnings and errors"
                       );
    __android_log_print(4,"LogService",
                        "                          4, show debug, info, warning and errors.");
  }
  return 0;
code_r0x000110aa:
  if (iVar2 == 0x62) {
    iVar2 = atoi(optarg);
    pcVar5 = "Backtrace level = %d";
    DAT_000220f8 = iVar2;
LAB_000110c8:
    __android_log_print(4,"LogService",pcVar5,iVar2);
  }
  goto LAB_0001108e;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x11051,in_stack_00000000,&uStack00000004,0x1173d,&DAT_0001177d,param_1);

  abort();
}

void FUN_000114cc(void)

{
  __gmon_start__();
  return;
}

void FUN_000114f0(void)

{
  return;
}

void FUN_00011514(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220fc == '\0') {
    FUN_000114f0();
    DAT_000220fc = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 * FUN_000116d4(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}

sp<android::IServiceManager> * __thiscall
android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

sp<android::IBinder> * __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

sp<android::ProcessState> * __thiscall
android::sp<android::ProcessState>::~sp(sp<android::ProcessState> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

void FUN_0001173c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21eac;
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
