// 功能：析构 BpBinder 对象。
// 名称：~BpBinder
// 地址：0x29de8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029d28) */
/* WARNING: Removing unreachable block (ram,0x00029d30) */
/* android::BpBinder::~BpBinder() */

BpBinder * __thiscall android::BpBinder::~BpBinder(BpBinder *this)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;

  *(undefined4 *)this = 0x44ee8;
  *(undefined4 *)(this + 0x48) = 0x44f50;
  __mutex = (pthread_mutex_t *)(this + 8);
  iVar1 = IPCThreadState::self();
  Mutex::lock((Mutex *)&__mutex->__data);
  piVar2 = *(int **)(this + 0x28);
  if (piVar2 != (int *)0x0) {
    if (iVar1 != 0) {
      IPCThreadState::clearDeathNotification(iVar1,*(BpBinder **)(this + 4));
    }
    *(undefined4 *)(this + 0x28) = 0;
  }
  pthread_mutex_unlock(__mutex);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  if (iVar1 != 0) {
    IPCThreadState::expungeHandle(*(int *)(this + 4),(IBinder *)this);
    IPCThreadState::decWeakHandle(iVar1);
  }
  android::String16::~String16((String16 *)(this + 0x44));
  ObjectManager::~ObjectManager((ObjectManager *)(this + 0x2c));
  pthread_mutex_destroy(__mutex);
  IBinder::~IBinder((IBinder *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return this;
}
