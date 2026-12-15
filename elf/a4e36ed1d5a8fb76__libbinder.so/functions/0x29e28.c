// 功能：析构 BpBinder 对象。
// 名称：~BpBinder
// 地址：0x29e28
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029dd2) */
/* WARNING: Removing unreachable block (ram,0x00029dbc) */
/* WARNING: Removing unreachable block (ram,0x00029dc6) */
/* WARNING: Removing unreachable block (ram,0x00029dae) */
/* android::BpBinder::~BpBinder() */

BpBinder * __thiscall android::BpBinder::~BpBinder(BpBinder *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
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
  return this;
}
