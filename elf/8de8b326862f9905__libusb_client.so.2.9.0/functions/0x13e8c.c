// 功能：实现 entry：初始化全局对象并登记析构回调；调用 __aeabi_atexit、pthread_mutex_init，操作全局量 DAT_00026140、DAT_00026108。
// 名称：entry
// 地址：0x13e8c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  DAT_00026140 = 0;
  __aeabi_atexit(&DAT_00026140,android::sp<usb::IUsbManager>::~sp,&DAT_00026108,
                 android::sp<usb::IUsbManager>::~sp,param_1,android::sp<usb::IUsbManager>::~sp);
  DAT_00026144 = 0;
  __aeabi_atexit(&DAT_00026144,android::sp<usb::IUsbManagerNotifier>::~sp,&DAT_00026108,
                 android::sp<usb::IUsbManagerNotifier>::~sp,param_1,
                 android::sp<usb::IUsbManagerNotifier>::~sp);
  DAT_0002612c = 0;
  __aeabi_atexit(&DAT_0002612c,android::sp<usb::UsbManagerNotifierProxy>::~sp,&DAT_00026108,
                 android::sp<usb::UsbManagerNotifierProxy>::~sp,param_1,
                 android::sp<usb::UsbManagerNotifierProxy>::~sp);
  DAT_00026128 = 0;
  __aeabi_atexit(&DAT_00026128,android::sp<usb::IUsbHostNotifier>::~sp,&DAT_00026108,
                 android::sp<usb::IUsbHostNotifier>::~sp,param_1,
                 android::sp<usb::IUsbHostNotifier>::~sp);
  DAT_00026138 = 0;
  __aeabi_atexit(&DAT_00026138,android::sp<usb::UsbHostNotifierProxy>::~sp,&DAT_00026108,
                 android::sp<usb::UsbHostNotifierProxy>::~sp,param_1,
                 android::sp<usb::UsbHostNotifierProxy>::~sp);
  DAT_00026134 = 0;
  __aeabi_atexit(&DAT_00026134,android::sp<usb::IUsbDeviceNotifier>::~sp,&DAT_00026108,
                 android::sp<usb::IUsbDeviceNotifier>::~sp,param_1,
                 android::sp<usb::IUsbDeviceNotifier>::~sp);
  DAT_0002613c = 0;
  __aeabi_atexit(&DAT_0002613c,android::sp<usb::UsbDeviceNotifierProxy>::~sp,&DAT_00026108,
                 android::sp<usb::UsbDeviceNotifierProxy>::~sp,param_1,
                 android::sp<usb::UsbDeviceNotifierProxy>::~sp);
  pthread_mutex_init((pthread_mutex_t *)&DAT_00026110,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_00026110,android::Mutex::~Mutex,&DAT_00026108,android::Mutex::~Mutex,param_1,
                 android::Mutex::~Mutex);
  DAT_00026130 = 0;
  __aeabi_atexit(&DAT_00026130,android::sp<usb::UsbManagerDeathNotifier>::~sp,&DAT_00026108);
  return;
}
