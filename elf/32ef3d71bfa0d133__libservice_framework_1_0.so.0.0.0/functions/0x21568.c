// 功能：实现 _INIT_5：初始化全局对象并登记析构回调；调用 android::SortedVectorImpl::SortedVectorImpl、__aeabi_atexit、pthread_mutex_init，操作全局量 PTR__SortedVector_00039d44、DAT_0003a404。
// 名称：_INIT_5
// 地址：0x21568
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _INIT_5(undefined4 param_1)

{
  android::SortedVectorImpl::SortedVectorImpl
            ((SortedVectorImpl *)accessory::ServiceClientUtilBinder::mServiceClientMap,0xc,0);
  accessory::ServiceClientUtilBinder::mServiceClientMap._0_4_ = &PTR__SortedVector_00039d44;
  __aeabi_atexit(accessory::ServiceClientUtilBinder::mServiceClientMap,
                 android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::
                 ~KeyedVector,&DAT_0003a404,
                 android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::
                 ~KeyedVector,param_1,
                 android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::
                 ~KeyedVector);
  pthread_mutex_init((pthread_mutex_t *)accessory::ServiceClientUtilBinder::mInitLock,
                     (pthread_mutexattr_t *)0x0);
  __aeabi_atexit(accessory::ServiceClientUtilBinder::mInitLock,android::Mutex::~Mutex,&DAT_0003a404)
  ;
  return;
}
