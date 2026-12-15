// 功能：实现 _INIT_4：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IBlueTooth"，并访问全局量 DAT_0006b7c0。
// 名称：_INIT_4
// 地址：0x370a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  android::String16::String16((String16 *)&spbt::IBlueTooth::descriptor,"com.sunplus.IBlueTooth");
  __aeabi_atexit(&spbt::IBlueTooth::descriptor,android::String16::~String16,&DAT_0006b7c0);
  return;
}
