// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IVideoIn"，并访问全局量 DAT_00031208。
// 名称：entry
// 地址：0x19820
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16((String16 *)&videoin::IVideoIn::descriptor,"com.sunplus.IVideoIn");
  __aeabi_atexit(&videoin::IVideoIn::descriptor,android::String16::~String16,&DAT_00031208);
  return;
}
