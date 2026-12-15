// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "device.DeviceManagerNotifier"，并访问全局量 DAT_000342c4。
// 名称：_INIT_2
// 地址：0x1d318
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&device::IDeviceManagerNotifier::descriptor,"device.DeviceManagerNotifier")
  ;
  __aeabi_atexit(&device::IDeviceManagerNotifier::descriptor,android::String16::~String16,
                 &DAT_000342c4);
  return;
}
