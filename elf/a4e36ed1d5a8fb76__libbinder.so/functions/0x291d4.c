// 功能：实现 detachObject：清理、释放相关资源或注销对象；调用 android::BBinder::detachObject、pthread_mutex_lock、BpBinder::ObjectManager::detach、Mutex::Autolock::~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detachObject
// 地址：0x291d4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::detachObject(void const*) */

void android::BBinder::detachObject(void *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_14;

  __mutex = *(pthread_mutex_t **)((int)param_1 + 4);
  if (__mutex != (pthread_mutex_t *)0x0) {
    local_14 = __mutex;
    pthread_mutex_lock(__mutex);
    BpBinder::ObjectManager::detach(__mutex + 1);
    Mutex::Autolock::~Autolock((Autolock *)&local_14);
  }
  return;
}
