// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IBlueTooth"，并访问全局量 DAT_0005f318。
// 名称：entry
// 地址：0x2cb54
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16((String16 *)&spbt::IBlueTooth::descriptor,"com.sunplus.IBlueTooth");
  __aeabi_atexit(&spbt::IBlueTooth::descriptor,android::String16::~String16,&DAT_0005f318);
  return;
}
