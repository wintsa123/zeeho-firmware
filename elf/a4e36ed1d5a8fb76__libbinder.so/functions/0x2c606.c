// 功能：构造 ProcessState 对象。
// 名称：ProcessState
// 地址：0x2c606
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002c156) */
/* WARNING: Removing unreachable block (ram,0x0002c132) */
/* WARNING: Removing unreachable block (ram,0x0002c2e2) */
/* android::ProcessState::ProcessState() */

ProcessState * __thiscall android::ProcessState::ProcessState(ProcessState *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *in_r1;
  char *pcVar7;
  int aiStack_28 [2];

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  iVar1 = open64("/dev/binder",2);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar7 = "Opening \'/dev/binder\' failed: %s\n";
    uVar5 = 5;
  }
  else {
    fcntl64(iVar1,2,1);
    aiStack_28[0] = 0;
    iVar2 = ioctl(iVar1,0xc0046209,aiStack_28);
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"ProcessState","Binder ioctl to obtain version failed: %s",pcVar4);
      close(iVar1);
      iVar1 = -1;
LAB_0002c1a2:
      __android_log_print(6,"ProcessState",
                          "Binder driver protocol does not match user space protocol!");
      close(iVar1);
      iVar1 = -1;
    }
    else if ((iVar2 != 0) || (aiStack_28[0] != 7)) goto LAB_0002c1a2;
    aiStack_28[1] = 0xf;
    iVar2 = ioctl(iVar1,0x40046205,aiStack_28 + 1);
    if (iVar2 != -1) goto LAB_0002c20e;
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar7 = "Binder ioctl to set max threads failed: %s";
    uVar5 = 6;
  }
  __android_log_print(uVar5,"ProcessState",pcVar7,pcVar4);
LAB_0002c20e:
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 8) = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  android::VectorImpl::VectorImpl((VectorImpl *)(this + 0x24),8,0);
  this[0x38] = (ProcessState)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)(this + 0x24) = &PTR__Vector_00044fac;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x44),8,0);
  *(undefined ***)(this + 0x44) = &PTR__SortedVector_00044fd4;
  android::String8::String8((String8 *)(this + 0x58));
  this[0x5c] = (ProcessState)0x0;
  android::String8::String8((String8 *)(this + 0x60));
  *(undefined4 *)(this + 100) = 1;
  if (-1 < *(int *)(this + 4)) {
    pvVar6 = mmap64((void *)0x0,0xfe000,1,0x4002,*(int *)(this + 4),0);
    *(void **)(this + 8) = pvVar6;
    if (pvVar6 != (void *)0xffffffff) goto LAB_0002c2ee;
    __android_log_print(6,"ProcessState",
                        "Using /dev/binder failed: unable to mmap transaction memory.\n");
    close(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  do {
    __android_log_assert
              ("mDriverFD < 0","ProcessState","Binder driver could not be opened.  Terminating.");
    android::String8::~String8((String8 *)(this + 0x60));
    android::String8::~String8((String8 *)(this + 0x58));
    SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
    ~SortedVector((SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
                   *)(this + 0x44));
    Vector<android::ProcessState::handle_entry>::~Vector
              ((Vector<android::ProcessState::handle_entry> *)(this + 0x24));
    pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
    __cxa_end_cleanup();
LAB_0002c2ee:
  } while (*(int *)(this + 4) < 0);
  return this;
}
