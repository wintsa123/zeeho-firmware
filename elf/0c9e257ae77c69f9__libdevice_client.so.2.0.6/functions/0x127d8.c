// 功能：实现 entry：初始化全局对象并登记析构回调；调用 __aeabi_atexit、pthread_mutex_init，操作全局量 DAT_00024114、DAT_000240ec。
// 名称：entry
// 地址：0x127d8
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  DAT_00024114 = 0;
  __aeabi_atexit(&DAT_00024114,android::sp<device::IDeviceManager>::~sp,&DAT_000240ec,
                 android::sp<device::IDeviceManager>::~sp,param_1,
                 android::sp<device::IDeviceManager>::~sp);
  DAT_00024118 = 0;
  __aeabi_atexit(&DAT_00024118,android::sp<device::IDeviceManagerNotifier>::~sp,&DAT_000240ec,
                 android::sp<device::IDeviceManagerNotifier>::~sp,param_1,
                 android::sp<device::IDeviceManagerNotifier>::~sp);
  DAT_0002410c = 0;
  __aeabi_atexit(&DAT_0002410c,android::sp<device::DeviceManagerNotifierProxy>::~sp,&DAT_000240ec,
                 android::sp<device::DeviceManagerNotifierProxy>::~sp,param_1,
                 android::sp<device::DeviceManagerNotifierProxy>::~sp);
  pthread_mutex_init((pthread_mutex_t *)&DAT_000240f4,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_000240f4,android::Mutex::~Mutex,&DAT_000240ec,android::Mutex::~Mutex,param_1,
                 android::Mutex::~Mutex);
  DAT_00024110 = 0;
  __aeabi_atexit(&DAT_00024110,android::sp<device::DeviceManagerDeathNotifier>::~sp,&DAT_000240ec);
  return;
}
