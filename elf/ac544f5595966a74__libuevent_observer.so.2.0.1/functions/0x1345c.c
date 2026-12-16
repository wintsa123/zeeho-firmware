// 功能：构造 UeventObserver 对象。
// 名称：UeventObserver
// 地址：0x1345c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013422) */
/* WARNING: Removing unreachable block (ram,0x00013314) */
/* service_utils::UeventObserver::UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::UeventObserver(UeventObserver *this)

{
  Looper *this_00;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  EventLooper *this_01;

  android::RefBase::RefBase((RefBase *)(this + 0x3c));
  *(undefined4 *)this = 0x24d4c;
  *(undefined4 *)(this + 0x3c) = 0x24d70;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x28),8,0);
  *(undefined ***)(this + 0x28) = &PTR__SortedVector_00024d04;
  this_00 = operator_new(0x80);
  android::Looper::Looper(this_00,false);
  android::RefBase::incStrong(this_00);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x20));
  }
  *(Looper **)(this + 0x20) = this_00;
  iVar1 = uevent_open_socket(0x10000,1);
  *(int *)(this + 0x24) = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"UeventObserver","uevent socket fd [%d] error[%s]",iVar1,pcVar3);
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/UeventObserver.cpp",0x43,
                  "service_utils::UeventObserver::UeventObserver()");
  }
  android::Looper::addFd
            (*(int *)(this + 0x20),iVar1,-2,(_func_int_int_int_void_ptr *)0x1,LooperListenser);
  this_01 = operator_new(0x80);
  EventLooper::EventLooper(this_01,(sp *)(this + 0x20),-1);
  android::sp<service_utils::EventLooper>::operator=
            ((sp<service_utils::EventLooper> *)(this + 0x1c),this_01);
  return this;
}
