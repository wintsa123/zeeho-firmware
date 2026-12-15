// 功能：实现 entry：初始化全局对象并登记析构回调；调用 pthread_mutex_init、__aeabi_atexit，操作全局量 DAT_0003a404。
// 名称：entry
// 地址：0x21430
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  pthread_mutex_init((pthread_mutex_t *)accessory::gServiceAnnouncerMutex,(pthread_mutexattr_t *)0x0
                    );
  __aeabi_atexit(accessory::gServiceAnnouncerMutex,android::Mutex::~Mutex,&DAT_0003a404,
                 android::Mutex::~Mutex,param_1,android::Mutex::~Mutex);
  accessory::gServiceAnnouncer = 0;
  __aeabi_atexit(&accessory::gServiceAnnouncer,android::sp<accessory::ServiceAnnouncer>::~sp,
                 &DAT_0003a404);
  return;
}
