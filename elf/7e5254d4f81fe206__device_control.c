void _DT_INIT(void)

{
  FUN_00011f28();
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
  return;
}

void abort(void)

{

  abort();
}

void android::String8::setTo(char *param_1)

{
  setTo(param_1);
  return;
}

void android::RefBase::onFirstRef(void)

{
  onFirstRef();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void __thiscall android::String8::String8(String8 *this)

{
  String8(this);
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}

void android::RefBase::onLastStrongRef(void *param_1)

{
  onLastStrongRef(param_1);
  return;
}

void getopt_long(void)

{
  getopt_long();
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

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;

  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}

void __thiscall android::VectorImpl::~VectorImpl(VectorImpl *this)

{
  ~VectorImpl(this);
  return;
}

void android::VectorImpl::finish_vector(void)

{
  finish_vector();
  return;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}

void __thiscall device::DeviceManager::DeviceManager(DeviceManager *this)

{
  DeviceManager(this);
  return;
}

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
  String8(this,param_1);
  return;
}

void android::RefBase::onLastWeakRef(void *param_1)

{
  onLastWeakRef(param_1);
  return;
}

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
  onIncStrongAttempted(param_1,param_2);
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

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void android::RefBase::renameRefs(uint param_1,ReferenceRenamer *param_2)

{
  renameRefs(param_1,param_2);
  return;
}

int fputs(char *__s,FILE *__stream)

{
  int iVar1;

  iVar1 = fputs(__s,__stream);
  return iVar1;
}

undefined4 FUN_00011a70(undefined4 param_1,int param_2)

{
  _union_1051 _Var1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  _union_1051 *p_Var5;
  _union_1051 _Var6;
  String8 *pSVar7;
  DeviceManager *pDVar8;
  char *__format;
  FILE *__stream;
  int param3;
  code *pcVar9;
  int local_dc;
  int local_c8;
  char *local_c4;
  char *local_c0;
  undefined4 local_bc;
  _union_1051 local_b8;
  _union_1051 local_b4;
  undefined1 auStack_b0 [140];

  memset(&DAT_00024158,0,0x88);
  DAT_00024154 = &LAB_00012124_1;
  memset(&DAT_000240cc,0,0x88);
  DAT_000240c8 = &LAB_000120ec_1;
  memset(auStack_b0,0,0x88);
  local_b4.sa_handler = (__sighandler_t)&DAT_00012091;
  iVar2 = sigaction(2,(sigaction *)&local_b4,(sigaction *)&DAT_00024154);
  if (iVar2 == 0) {
    iVar2 = sigaction(1,(sigaction *)&local_b4,(sigaction *)&DAT_000240c8);
    if (iVar2 == 0) goto LAB_00011ae4;
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGHUP handler: %s\n";
  }
  else {
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGINT handler: %s\n";
  }
  fprintf(__stream,__format,pcVar4);
LAB_00011ae4:
  local_c8 = 0;
  local_dc = 1;
LAB_00011af2:
  iVar2 = getopt_long(param_1,param_2,"",&DAT_00023c68,&local_c8);
  if (iVar2 == -1) {
    if (local_c8 == 0) {
      FUN_0001215c();
    }

    exit(local_dc);
  }
  switch(iVar2) {
  case 1:
    FUN_0001215c();
    return 0;
  case 2:
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    FUN_0001227c(&local_b4,pDVar8);
    (*(code *)**(undefined4 **)local_b4.sa_handler)();
    goto LAB_00011baa;
  case 3:
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    FUN_0001227c(&local_b4,pDVar8);
    (**(code **)(*(int *)local_b4.sa_handler + 4))();
LAB_00011baa:
    p_Var5 = &local_b4;
    break;
  case 4:
    iVar2 = atoi(optarg);
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    FUN_0001227c(&local_b8,pDVar8);
    _Var1.sa_handler = local_b8.sa_handler;
    pcVar9 = *(code **)(*(int *)local_b8.sa_handler + 8);
    _Var6.sa_handler = operator_new(0xc);
    FUN_00012254();
    local_b4.sa_handler = _Var6.sa_handler;
    android::RefBase::incStrong(_Var6.sa_handler + *(int *)(*(int *)_Var6.sa_handler + -0xc));
    (*pcVar9)(_Var1.sa_handler,&local_b4);
    android::sp<device::DeviceManagerNotifierItf>::~sp
              ((sp<device::DeviceManagerNotifierItf> *)&local_b4);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      sleep(1);
    }
    p_Var5 = &local_b8;
    break;
  case 5:
    android::String8::String8((String8 *)&local_c4);
    android::String8::String8((String8 *)&local_c0);
    android::String8::String8((String8 *)&local_bc,"s:d:");
    while ((iVar2 = getopt_long(param_1,param_2,local_bc,&DAT_00023c68,&local_c8), iVar2 != -1 &&
           (8 < iVar2))) {
      if (iVar2 == 100) {
        pSVar7 = (String8 *)&local_c0;
LAB_00011cb8:
        android::String8::setTo((char *)pSVar7);
      }
      else {
        if (iVar2 == 0x73) {
          pSVar7 = (String8 *)&local_c4;
          goto LAB_00011cb8;
        }
        if (iVar2 == 0x3f) {
          fprintf(stderr,"\n%s:--query has no this option.\n\n",
                  *(char **)(param_2 + (optind + 0x3fffffff) * 4));
        }
      }
    }
    if ((*local_c4 == '\0') || (*local_c0 == '\0')) {
      FUN_0001215c();
    }
    else {
      fprintf(stderr,"query device for[%s][%s]\n",local_c4,local_c0);
      pDVar8 = operator_new(0x10);
      device::DeviceManager::DeviceManager(pDVar8);
      FUN_0001227c(&local_b8,pDVar8);
      (**(code **)(*(int *)local_b8.sa_handler + 0xc))
                (&local_b4,local_b8.sa_handler,(String8 *)&local_c4,(String8 *)&local_c0);
      if (local_b4.sa_handler == (__sighandler_t)0x0) {
        fprintf(stderr,"no device for[%s][%s]\n",local_c4,local_c0);
      }
      else {
        FUN_00011ff0(&local_b4);
      }
      FUN_0001234e(&local_b8,0);
      android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_b4);
      FUN_00012298(&local_b8);
    }
    android::String8::~String8((String8 *)&local_bc);
    android::String8::~String8((String8 *)&local_c0);
    android::String8::~String8((String8 *)&local_c4);
    goto LAB_00011af2;
  case 6:
    FUN_0001237c(&DAT_00012a35);
    FUN_0001237c(&DAT_00012a39);
    FUN_0001237c(&DAT_00012a3e);
    FUN_0001237c(&DAT_00012a42);
    FUN_0001237c(&DAT_00012a47);
    FUN_0001237c(&DAT_00012a4b);
    FUN_0001237c("mmcblk1");
    FUN_0001237c("mmcblk1p1");
    FUN_0001237c("mmcblk0");
    FUN_0001237c("mmcblk0p1");
    goto LAB_00011af2;
  case 7:
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    iVar2 = 1;
    FUN_0001227c(&local_b8,pDVar8);
    while( true ) {
      param3 = 0;
      do {
        (**(code **)(*(int *)local_b8.sa_handler + 0x14))
                  (&local_b4,local_b8.sa_handler,iVar2,param3);
        if ((local_b4.sa_handler == (__sighandler_t)0x0) ||
           (*(int *)(local_b4.sa_handler + -0xc) != 1)) {
          fprintf(stderr,"hw controller type[%d] id[%d][%s]\n",iVar2,param3,
                  (char *)local_b4.sa_handler);
        }
        param3 = param3 + 1;
        android::String8::~String8((String8 *)&local_b4);
      } while (param3 != 5);
      if (iVar2 == 2) break;
      iVar2 = 2;
    }
    FUN_0001234e(&local_b8,0);
    p_Var5 = &local_b8;
    break;
  default:
    goto switchD_00011b4a_default;
  }
  FUN_00012298(p_Var5);
  goto LAB_00011af2;
switchD_00011b4a_default:
  if (iVar2 != 0x3f) {
    fprintf(stderr,"getopt_long returned unexpected value 0x%x\n",iVar2);
  }
  FUN_0001215c();
  local_dc = 2;
  goto LAB_00011af2;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x11a71,in_stack_00000000,&uStack00000004,0x125d5,&DAT_00012615,param_1);

  abort();
}

void FUN_00011f28(void)

{
  __gmon_start__();
  return;
}

void FUN_00011f4c(void)

{
  return;
}

void FUN_00011f70(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000240c4 == '\0') {
    FUN_00011f4c();
    DAT_000240c4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_construct
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}

void FUN_00011ff0(undefined4 *param_1)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *param2;

  pFVar1 = stderr;
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)*param_1)();
  fprintf(pFVar1,"[%10s] [%s]\n","DEVPATH",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 4))();
  fprintf(pFVar1,"[%10s] [%s]\n","SUBSYSTEM",(char *)*puVar2);
  iVar3 = (**(code **)(*(int *)*param_1 + 0xc))();
  for (iVar4 = 0; pFVar1 = stderr, iVar4 != iVar3; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,iVar4);
    param2 = (char *)*puVar2;
    puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,iVar4);
    fprintf(pFVar1,"[%10s] [%s]\n",param2,(char *)*puVar2);
  }
  return;
}

void FUN_0001215c(void)

{
  fputs("Usage: device_control [options]\n\ncontrol device system service\n\nOptions:\n--startup\n    startup device service ,then device will be detected \n--shutdown\n    shutdown device service, then device will not be detected\n--query\n    query attached device : device_control --query -s [subsystem] -d[device name]\n    ex : device_control --query -s usb -d sda1\n--parents\n    query attached device\'s parent devices : device_control --parents -s [subsystem] -d [device name]\n    ex : device_control --parents -s block -d sda1\n--daemon xxx\n    run the cmd as a daemon for xxx seconds\n    ex : device_control --daemon 1000 \n--help\n    Show this message.\n\n"
        ,stderr);
  return;
}

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::~Vector
          (Vector<android::sp<device::DeviceItf>> *this)

{
  *(undefined ***)this = &PTR__Vector_1_00023e98;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::~Vector
          (Vector<android::sp<device::DeviceItf>> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}

void __thiscall
android::ReferenceMover::
move_references<device::DeviceItf>(android::sp<device::DeviceItf>*,android::sp<device::DeviceItf>const*,unsigned_int)
::Renamer::operator()(Renamer *this,uint param_1)

{
  RefBase *pRVar1;

  pRVar1 = *(RefBase **)(*(int *)(this + 4) + param_1 * 4);
  if (pRVar1 != (RefBase *)0x0) {
    pRVar1 = pRVar1 + *(int *)(*(int *)pRVar1 + -0xc);
  }
  android::RefBase::renameRefId
            (pRVar1,(void *)(*(int *)(this + 8) + param_1 * 4),
             (void *)(*(int *)(this + 4) + param_1 * 4));
  return;
}

void FUN_00012236(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2[1];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[2];
  iVar2 = *param_2;
  iVar1 = param_2[3];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}

undefined4 * FUN_00012254(undefined4 *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 1));
  *param_1 = &PTR_LAB_000121a8_1_00023e48;
  param_1[1] = &PTR_LAB_00012550_1_00023e78;
  return param_1;
}

int * FUN_0001227c(int *param_1,int *param_2)

{
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  return param_1;
}

undefined4 * FUN_00012298(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}

sp<device::DeviceManagerNotifierItf> * __thiscall
android::sp<device::DeviceManagerNotifierItf>::~sp(sp<device::DeviceManagerNotifierItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

sp<device::DeviceItf> * __thiscall android::sp<device::DeviceItf>::~sp(sp<device::DeviceItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_destroy
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (Vector<android::sp<device::DeviceItf>> *)sp<device::DeviceItf>::~sp(param_1);
    param_1 = (sp<device::DeviceItf> *)((int)param_1 + 4);
  }
  return this;
}

sp<device::DeviceItf> * __thiscall
android::sp<device::DeviceItf>::sp(sp<device::DeviceItf> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_copy
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::sp<device::DeviceItf>> *)sp<device::DeviceItf>::sp(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
    param_2 = (void *)((int)param_2 + 4);
  }
  return this;
}

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_splat
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::sp<device::DeviceItf>> *)sp<device::DeviceItf>::sp(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
  }
  return this;
}

int * FUN_0001234e(int *param_1,int *param_2)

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

void FUN_0001237c(char *param_1)

{
  FILE *param0;
  int *piVar1;
  DeviceManager *this;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  int *local_48;
  undefined4 *local_44;
  String8 aSStack_40 [4];
  String8 aSStack_3c [4];
  int local_38;
  int local_34;

  fprintf(stderr,"query device\'s parents for[%s][%s]\n","block",param_1);
  this = operator_new(0x10);
  device::DeviceManager::DeviceManager(this);
  FUN_0001227c(&local_48,this);
  piVar1 = local_48;
  pcVar5 = *(code **)(*local_48 + 0xc);
  android::String8::String8(aSStack_3c,"block");
  android::String8::String8(aSStack_40,param_1);
  (*pcVar5)((sp<device::DeviceItf> *)&local_44,piVar1,aSStack_3c,aSStack_40);
  android::String8::~String8(aSStack_40);
  android::String8::~String8(aSStack_3c);
  if (local_44 != (undefined4 *)0x0) {
    FUN_00011ff0((sp<device::DeviceItf> *)&local_44);
    pcVar5 = *(code **)(*local_48 + 0x10);
    uVar2 = (**(code **)*local_44)();
    (*pcVar5)(aSStack_3c,local_48,uVar2);
    param0 = stderr;
    if (local_34 == 0) {
      puVar3 = (undefined4 *)(**(code **)*local_44)();
      fprintf(param0,"device [%s] has no parents\n",(char *)*puVar3);
    }
    for (iVar4 = 0; local_34 != iVar4; iVar4 = iVar4 + 1) {
      fputs("--\n",stderr);
      android::sp<device::DeviceItf>::sp
                ((sp<device::DeviceItf> *)aSStack_40,(sp *)(local_38 + iVar4 * 4));
      FUN_00011ff0(aSStack_40);
      android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)aSStack_40);
    }
    android::Vector<android::sp<device::DeviceItf>>::~Vector
              ((Vector<android::sp<device::DeviceItf>> *)aSStack_3c);
  }
  FUN_0001234e(&local_48,0);
  android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_44);
  FUN_00012298(&local_48);
  return;
}

undefined4 * FUN_00012548(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_000121a8_1_00023e48;
  param_1[1] = &PTR_LAB_00012550_1_00023e78;
  *param_1 = &PTR___cxa_pure_virtual_00023de4;
  param_1[1] = &DAT_00023e14;
  android::RefBase::~RefBase((RefBase *)(param_1 + 1));
  return param_1;
}

void android::ReferenceMover::move_references<device::DeviceItf>
               (sp *param_1,sp *param_2,uint param_3)

{
  undefined **local_24;
  sp *psStack_20;
  sp *local_1c;

  memmove(param_1,param_2,param_3 << 2);
  local_24 = &PTR_operator___1_00023d90;
  psStack_20 = param_1;
  local_1c = param_2;
  android::RefBase::renameRefs(param_3,(ReferenceRenamer *)&local_24);
  return;
}

void __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_move_backward
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  ReferenceMover::move_references<device::DeviceItf>(param_1,param_2,param_3);
  return;
}

void __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_move_forward
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  ReferenceMover::move_references<device::DeviceItf>(param_1,param_2,param_3);
  return;
}

void FUN_000125d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x23c5c;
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
