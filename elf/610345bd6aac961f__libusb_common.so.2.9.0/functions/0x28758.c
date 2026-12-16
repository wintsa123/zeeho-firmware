// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "usb.UsbManager"，并访问全局量 DAT_00048450。
// 名称：entry
// 地址：0x28758
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16((String16 *)&usb::IUsbManager::descriptor,"usb.UsbManager");
  __aeabi_atexit(&usb::IUsbManager::descriptor,android::String16::~String16,&DAT_00048450);
  return;
}
