void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __thiscall
spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  SPAccessoryManagerImpl(this);
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}

void __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  ~SPAccessoryManagerImpl(this);
  return;
}

void __thiscall accessory::AccessoryManager::AccessoryManager(AccessoryManager *this)

{
  AccessoryManager(this);
  return;
}

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{

  __assert_fail(__assertion,__file,__line,__function);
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

void __thiscall
android::sp<accessory::AccessoryManagerItf>::~sp(sp<accessory::AccessoryManagerItf> *this)

{
  ~sp(this);
  return;
}

void __dynamic_cast(void)

{
  __dynamic_cast();
  return;
}

void __thiscall android::sp<android::ProcessState>::~sp(sp<android::ProcessState> *this)

{
  ~sp(this);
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

void FUN_00010f84(void)

{
  return;
}

void FUN_00010fb0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    __cxa_finalize(DAT_00022074);
    FUN_00010f84();
    DAT_00022078 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void __thiscall
spaccessorymanager::SPAccessoryManagerImpl::getDeviceCount(SPAccessoryManagerImpl *this)

{


  (**(code **)**(undefined4 **)(this + 4))();
  return;
}

void spaccessorymanager::SPAccessoryManagerImpl::getFeature(uint param_1)

{


  (**(code **)(**(int **)(param_1 + 4) + 4))();
  return;
}

void __thiscall
spaccessorymanager::SPAccessoryManager::ReleaseInstance
          (SPAccessoryManager *this,SPAccessoryManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (this == (SPAccessoryManager *)0x0) {
    __line = 0x1a;
    __assertion = "instance";
  }
  else {
    iVar1 = __dynamic_cast(this,&typeinfo,&SPAccessoryManagerImpl::typeinfo,0,this,param_1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 4))(this);
      __android_log_print(4,"SPAccessoryManger","[%s:%d] Instance is deleted successfully!\n",
                          "ReleaseInstance",0x20);
      SPAccessoryManagerImpl::gmRefCount = SPAccessoryManagerImpl::gmRefCount + -1;
      __android_log_print(4,"SPAccessoryManger",&DAT_0001134f,"ReleaseInstance",0x24);
      return;
    }
    __line = 0x1d;
    __assertion = "pAccManagerImpl";
  }

  __assert_fail(__assertion,"accessoryManager/SPAccessoryManager.cpp",__line,
                "static void spaccessorymanager::SPAccessoryManager::ReleaseInstance(spaccessorymanager::SPAccessoryManager*)"
               );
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

sp<accessory::AccessoryManagerItf> * __thiscall
android::sp<accessory::AccessoryManagerItf>::~sp(sp<accessory::AccessoryManagerItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  AccessoryManager *this_00;
  int *piVar1;

  *(undefined ***)this = &PTR__SPAccessoryManagerImpl_00021ec0;
  *(undefined4 *)(this + 4) = 0;
  this_00 = operator_new(0xc);
  accessory::AccessoryManager::AccessoryManager(this_00);
  android::RefBase::incStrong
            (this_00 + *(int *)(*(int *)this_00 + -0x24) +
                       *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x24)) + -0xc));
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(AccessoryManager **)(this + 4) = this_00 + *(int *)(*(int *)this_00 + -0x24);
  return this;
}

SPAccessoryManagerImpl * spaccessorymanager::SPAccessoryManager::GetInstance(void)

{
  SPAccessoryManagerImpl *this;
  sp<android::ProcessState> local_14 [4];

  this = operator_new(8);
  SPAccessoryManagerImpl::SPAccessoryManagerImpl(this);
  if (SPAccessoryManagerImpl::gmRefCount == 0) {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_14);
  }
  SPAccessoryManagerImpl::gmRefCount = SPAccessoryManagerImpl::gmRefCount + 1;
  return this;
}

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__SPAccessoryManagerImpl_00021ec0;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<accessory::AccessoryManagerItf>::~sp((sp<accessory::AccessoryManagerItf> *)(this + 4))
  ;
  return this;
}

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  ~SPAccessoryManagerImpl(this);
  operator_delete(this,8);
  return this;
}

void _DT_FINI(void)

{
  return;
}
