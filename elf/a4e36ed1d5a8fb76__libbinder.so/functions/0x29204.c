// 功能：实现 attachObject：处理相关业务逻辑；调用 android::BBinder::attachObject、operator_new、pthread_mutex_init、BpBinder::ObjectManager::ObjectManager、android_atomic_release_cas，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：attachObject
// 地址：0x29204
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::attachObject(void const*, void*, void*, void (*)(void const*, void*, void*)) */

void android::BBinder::attachObject
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_24 [2];

  __mutex = *(pthread_mutex_t **)((int)param_1 + 4);
  if (__mutex == (pthread_mutex_t *)0x0) {
    __mutex = operator_new(0x2c);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    BpBinder::ObjectManager::ObjectManager((ObjectManager *)&__mutex[1].__data);
    iVar1 = android_atomic_release_cas(0,__mutex,(int)param_1 + 4);
    if (iVar1 != 0) {
      BpBinder::ObjectManager::~ObjectManager((ObjectManager *)&__mutex[1].__data);
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x2c);
      __mutex = *(pthread_mutex_t **)((int)param_1 + 4);
      if (__mutex == (pthread_mutex_t *)0x0) {
        return;
      }
    }
  }
  local_24[0] = __mutex;
  pthread_mutex_lock(__mutex);
  BpBinder::ObjectManager::attach(__mutex + 1,param_2,param_3,param_4);
  Mutex::Autolock::~Autolock((Autolock *)local_24);
  return;
}
