// 功能：析构 BBinder 对象。
// 名称：~BBinder
// 地址：0x29468
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029414) */
/* WARNING: Removing unreachable block (ram,0x00029402) */
/* WARNING: Removing unreachable block (ram,0x0002940a) */
/* WARNING: Removing unreachable block (ram,0x000293f4) */
/* android::BBinder::~BBinder() */

BBinder * __thiscall android::BBinder::~BBinder(BBinder *this)

{
  int *in_r1;
  int iVar1;
  pthread_mutex_t *__mutex;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  __mutex = *(pthread_mutex_t **)(this + 4);
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  if (__mutex != (pthread_mutex_t *)0x0) {
    BpBinder::ObjectManager::~ObjectManager((ObjectManager *)&__mutex[1].__data);
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex,0x2c);
  }
  IBinder::~IBinder((IBinder *)this);
  return this;
}
