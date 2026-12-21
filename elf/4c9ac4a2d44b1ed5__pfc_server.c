void _DT_INIT(void)

{
  FUN_000110bc();
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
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

void IPC_ServerIsReady(void)

{
  IPC_ServerIsReady();
  return;
}

void IPC_RegFunc(void)

{
  IPC_RegFunc();
  return;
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

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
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

void IPC_Init(void)

{
  IPC_Init();
  return;
}

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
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

void __thiscall spplfctrl::PlatformControl::PlatformControl(PlatformControl *this)

{
  PlatformControl(this);
  return;
}

void __thiscall dispctrl::DispControl::DispControl(DispControl *this)

{
  DispControl(this);
  return;
}

void IPC_CMA_Initialize(void)

{
  IPC_CMA_Initialize();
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

undefined4 FUN_00010d90(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  PlatformControl *this;
  DispControl *this_00;
  undefined4 uVar4;
  code *pcVar5;
  int *local_2c;
  String16 aSStack_28 [4];
  DispControl *local_24;

  iVar2 = IPC_CMA_Initialize();
  if (iVar2 == 0) {
    iVar2 = IPC_RegFunc(8,IPC_REQ_CMA_Handler);
    if (iVar2 == 0) {
      iVar2 = pthread_create((pthread_t *)&local_24,(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_0001114c_1,(void *)0x4);
      if (iVar2 != 0) {
        __android_log_print(6,"PfcDispServer","[%s:%d] pthread ret = 0x%x handle = 0x%x",
                            "CMA_IPC_Init",0x4e,iVar2,local_24);
        perror("pthread_create");
      }
    }
    else {
      __android_log_print(6,"PfcDispServer","[%s:%d] IP_RegFunc(%d) failed: %d\n","CMA_IPC_Init",
                          0x47,8,iVar2);
    }
  }
  else {
    __android_log_print(6,"PfcDispServer","[%s:%d] IPC_CMA_Initialize() failed\n","CMA_IPC_Init",
                        0x41);
  }
  iVar2 = 100;
  __android_log_print(4,"PfcDispServer","PFC/Display services are starting.....");
  android::defaultServiceManager();
  do {
    iVar3 = IPC_ServerIsReady(4);
    if (iVar3 == 0) {
      __android_log_print(4,"PfcDispServer","Wait RPC server ready! (sdCountDown=%d)\n",iVar2);
      __android_log_print(4,"PfcDispServer","%s service is adding.....","spplfctrl");
      piVar1 = local_2c;
      pcVar5 = *(code **)(*local_2c + 0x18);
      android::String16::String16(aSStack_28,"spplfctrl");
      this = operator_new(0x50);
      spplfctrl::PlatformControl::PlatformControl(this);
      local_24 = (DispControl *)(this + 4);
      android::RefBase::incStrong
                ((PlatformControl *)(local_24 + *(int *)(*(int *)(this + 4) + -0xc)));
      (*pcVar5)(piVar1,aSStack_28,(sp<android::IBinder> *)&local_24,0);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
      android::String16::~String16(aSStack_28);
      __android_log_print(4,"PfcDispServer","%s service is added","spplfctrl");
      __android_log_print(4,"PfcDispServer","%s service is adding.....","dispctrl");
      pcVar5 = *(code **)(*local_2c + 0x18);
      android::String16::String16(aSStack_28,"dispctrl");
      this_00 = operator_new(0x18);
      dispctrl::DispControl::DispControl(this_00);
      local_24 = this_00 + 4;
      android::RefBase::incStrong(local_24 + *(int *)(*(int *)(this_00 + 4) + -0xc));
      (*pcVar5)(local_2c,aSStack_28,(sp<android::IBinder> *)&local_24,0);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
      android::String16::~String16(aSStack_28);
      __android_log_print(4,"PfcDispServer","%s service is added","dispctrl");
      android::ProcessState::self();
      android::ProcessState::startThreadPool();
      android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_24);
      __android_log_print(4,"PfcDispServer","PFC/Display startThreadPool finish");
      iVar2 = android::IPCThreadState::self();
      if (iVar2 == 0) {
        __android_log_print(6,"PfcDispServer","PFC/Display IPCThreadState::self() is NULL!\n");
        uVar4 = 0xffffffff;
      }
      else {
        android::IPCThreadState::joinThreadPool(SUB41(iVar2,0));
        __android_log_print(4,"PfcDispServer","PFC/Display services are finish");
        uVar4 = 0;
      }
      goto LAB_00010fa6;
    }
    usleep(10000);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  __android_log_print(5,"PfcDispServer","TIMEOUT!!! Wait RPC server ready over %d ms\n",1000);
  uVar4 = 0xfffffffe;
LAB_00010fa6:
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_2c);
  return uVar4;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10d91,in_stack_00000000,&uStack00000004,0x111a5,&DAT_000111e5,param_1);

  abort();
}

void FUN_000110bc(void)

{
  __gmon_start__();
  return;
}

void FUN_000110e0(void)

{
  return;
}

void FUN_00011104(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_000110e0();
    DAT_0002207c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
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

void FUN_000111a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21e4c;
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
