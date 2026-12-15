// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IBlueToothDataReceiver"，并访问全局量 DAT_0006b7c0。
// 名称：entry
// 地址：0x36ff0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&spbt::IBlueToothDataReceiver::descriptor,
             "com.sunplus.IBlueToothDataReceiver");
  __aeabi_atexit(&spbt::IBlueToothDataReceiver::descriptor,android::String16::~String16,
                 &DAT_0006b7c0);
  return;
}
