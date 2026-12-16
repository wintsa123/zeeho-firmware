// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IBlueToothCallback"，并访问全局量 DAT_0006b7c0。
// 名称：_INIT_2
// 地址：0x37030
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&spbt::IBlueToothCallback::descriptor,"com.sunplus.IBlueToothCallback");
  __aeabi_atexit(&spbt::IBlueToothCallback::descriptor,android::String16::~String16,&DAT_0006b7c0);
  return;
}
