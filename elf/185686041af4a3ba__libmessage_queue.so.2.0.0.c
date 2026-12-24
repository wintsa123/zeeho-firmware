void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void android::Looper::prepare(int param_1)

{
  prepare(param_1);
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}

void android::Looper::sendMessage(sp *param_1,Message *param_2)

{
  sendMessage(param_1,param_2);
  return;
}

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this);
  return;
}

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
  Thread(this,param_1);
  return;
}

void __thiscall android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  ~sp(this);
  return;
}

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{

  __assert_fail(__assertion,__file,__line,__function);
}

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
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

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}

void android::Thread::requestExitAndWait(void)

{
  requestExitAndWait();
  return;
}

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
  pollOnce(param_1,param_2,param_3,param_4);
  return;
}

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}

void __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  ~sp(this);
  return;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}

void android::Looper::sendMessageDelayed(longlong param_1,sp *param_2,Message *param_3)

{
  sendMessageDelayed(param_1,param_2,param_3);
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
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

void FUN_000116a0(void)

{
  return;
}

void FUN_000116cc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00023090 == '\0') {
    __cxa_finalize(DAT_0002308c);
    FUN_000116a0();
    DAT_00023090 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 __thiscall service_utils::MessageQueue::threadLoop(MessageQueue *this)

{
  android::Looper::pollOnce(*(int *)(this + 0xc),*(int **)(this + 0x10),(int *)0x0,(void **)0x0);
  return 1;
}

void __thiscall service_utils::MessageQueue::threadLoop(MessageQueue *this)

{
  threadLoop(this + *(int *)(*(int *)this + -0x20));
  return;
}

int * FUN_0001176e(int *param_1,int *param_2)

{
  int *piVar1;

  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *param_1 = (int)param_2;
  return param_1;
}

void __thiscall service_utils::MessageQueue::stop(MessageQueue *this)

{
  android::Thread::requestExitAndWait();
  if (*(void **)(this + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

void service_utils::MessageQueue::sendMessage(uint param_1)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {

    __assert_fail("mLooper.get()","MessageQueue.cpp",0x26,
                  "void service_utils::MessageQueue::sendMessage(uintptr_t)");
  }
  android::Looper::sendMessage(*(sp **)(param_1 + 0xc),(Message *)(param_1 + 8));
  return;
}

void service_utils::MessageQueue::sendMessageDelayed(uint param_1,longlong param_2)

{
  undefined4 in_r1;
  undefined8 uStack_10;

  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_10 = param_2;

    __assert_fail("mLooper.get()","MessageQueue.cpp",0x2d,
                  "void service_utils::MessageQueue::sendMessageDelayed(uintptr_t, nsecs_t)");
  }
  uStack_10 = CONCAT44(in_r1,(sp *)param_2);
  android::Looper::sendMessageDelayed
            (CONCAT44((int)&uStack_10 + 4,*(int *)(param_1 + 0xc)),(sp *)param_2,
             (Message *)((ulonglong)param_2 >> 0x20));
  return;
}

void service_utils::MessageQueue::removeMessage(uint param_1)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {

    __assert_fail("mLooper.get()","MessageQueue.cpp",0x35,
                  "void service_utils::MessageQueue::removeMessage(uintptr_t)");
  }
  android::Looper::removeMessages(*(sp **)(param_1 + 0xc),param_1 + 8);
  return;
}

void service_utils::MessageQueue::sendMessage(sp *param_1,uint param_2)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {

    __assert_fail("mLooper.get()","MessageQueue.cpp",0x3b,
                  "void service_utils::MessageQueue::sendMessage(const android::sp<android::MessageHandler>&, uintptr_t)"
                 );
  }
  android::Looper::sendMessage(*(sp **)(param_1 + 0xc),(Message *)param_2);
  return;
}

void service_utils::MessageQueue::sendMessageDelayed(sp *param_1,uint param_2,longlong param_3)

{
  sp *in_stack_00000000;
  Message *in_stack_00000004;

  if (*(int *)(param_1 + 0xc) == 0) {

    __assert_fail("mLooper.get()","MessageQueue.cpp",0x41,
                  "void service_utils::MessageQueue::sendMessageDelayed(const android::sp<android::MessageHandler>&, uintptr_t, nsecs_t)"
                 );
  }
  android::Looper::sendMessageDelayed
            (CONCAT44(param_2,*(int *)(param_1 + 0xc)),in_stack_00000000,in_stack_00000004);
  return;
}

void service_utils::MessageQueue::removeMessage(sp *param_1,uint param_2)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {

    __assert_fail("mLooper.get()","MessageQueue.cpp",0x47,
                  "void service_utils::MessageQueue::removeMessage(const android::sp<android::MessageHandler>&, uintptr_t)"
                 );
  }
  android::Looper::removeMessages(*(sp **)(param_1 + 0xc),param_2);
  return;
}

undefined4 service_utils::MessageQueue::waitReady(void)

{
  int in_r0;
  int iVar1;

  iVar1 = 0x1f5;
  while( true ) {
    if (*(int *)(in_r0 + 0xc) != 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    usleep(1000);
  }
  __android_log_print(6,"MessageQueue",
                      "message queue is not ready in expect time, why? system hal?, wait=%d",0);
  return 0;
}

undefined4 service_utils::MessageQueue::start(void)

{
  int *in_r0;
  undefined4 in_r3;
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  (**(code **)(*(int *)((int)in_r0 + *(int *)(*in_r0 + -0xc)) + 8))
            (*(int *)(*in_r0 + -0xc) + (int)in_r0,in_r0[1],0);
  iVar1 = 0x1f5;
  while( true ) {
    if (in_r0[3] != 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    usleep(1000);
  }
  __android_log_print(6,"MessageQueue",
                      "message queue is not ready in expect time, why? system hal?, wait=%d",0,in_r3
                      ,unaff_r4,unaff_r5,unaff_lr);
  return 0;
}

sp<android::MessageHandler> * __thiscall
android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

sp<android::Looper> * __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}

MessageQueue * __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  char *pcVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x7c));
  android::Thread::Thread((Thread *)(this + 0x18),true);
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)this = 0x22e7c;
  *(undefined4 *)(this + 0x18) = 0x22eac;
  *(undefined4 *)(this + 0x7c) = 0x22ee0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_0001176e(this + 8,*(undefined4 *)param_1);
  pcVar1 = strdup(param_3);
  *(char **)(this + 4) = pcVar1;
  return this;
}

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 8) = 0;
  free(*(void **)(this + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0xc));
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(this + 8));
  return this;
}

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x22e7c;
  *(undefined4 *)(this + 0x18) = 0x22eac;
  *(undefined4 *)(this + 0x7c) = 0x22ee0;
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 8) = 0;
  free(*(void **)(this + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0xc));
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(this + 8));
  android::Thread::~Thread((Thread *)(this + 0x18));
  android::RefBase::~RefBase((RefBase *)(this + 0x7c));
  return this;
}

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0xc));
  return;
}

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0x10));
  return;
}

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this);
  operator_delete(this,0x88);
  return this;
}

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0xc));
  return;
}

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0x10));
  return;
}

undefined4 service_utils::MessageQueue::readyToRun(void)

{
  int in_r0;
  void *in_r1;
  void *local_1c [2];

  local_1c[0] = in_r1;
  android::Looper::prepare((int)local_1c);
  if (local_1c[0] != (void *)0x0) {
    android::RefBase::incStrong(local_1c[0]);
  }
  if (*(void **)(in_r0 + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(in_r0 + 0xc));
  }
  *(void **)(in_r0 + 0xc) = local_1c[0];
  android::sp<android::Looper>::~sp((sp<android::Looper> *)local_1c);
  return 0;
}

void __thiscall service_utils::MessageQueue::readyToRun(MessageQueue *this)

{
  readyToRun();
  return;
}

MessageQueue * __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *in_stack_00000000;

  iVar1 = *(int *)param_1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar4;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0x10)) = uVar3;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(char **)(this + 0x10) = param_3;
  FUN_0001176e(this + 8,*(undefined4 *)param_2,param_2,param_3,param_3);
  pcVar2 = strdup(in_stack_00000000);
  *(char **)(this + 4) = pcVar2;
  return this;
}

void _DT_FINI(void)

{
  return;
}
