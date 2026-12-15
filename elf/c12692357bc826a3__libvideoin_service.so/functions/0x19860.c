// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IVideoInCallback"，并访问全局量 DAT_00031208。
// 名称：_INIT_2
// 地址：0x19860
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&videoin::IVideoInCallback::descriptor,"com.sunplus.IVideoInCallback");
  __aeabi_atexit(&videoin::IVideoInCallback::descriptor,android::String16::~String16,&DAT_00031208);
  return;
}
