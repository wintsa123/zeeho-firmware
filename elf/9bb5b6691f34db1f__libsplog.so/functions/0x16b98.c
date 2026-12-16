// 功能：实现 entry：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit、android::String16::String16，使用字符串 "com.sunplus.ILogService"，并访问全局量 DAT_0002f330。
// 名称：entry
// 地址：0x16b98
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  std::ios_base::Init::Init((Init *)&DAT_0002f330);
  __aeabi_atexit(&DAT_0002f330,std::ios_base::Init::~Init,&DAT_0002f324,std::ios_base::Init::~Init,
                 param_1,std::ios_base::Init::~Init);
  android::String16::String16((String16 *)&splog::ILogService::descriptor,"com.sunplus.ILogService")
  ;
  __aeabi_atexit(&splog::ILogService::descriptor,android::String16::~String16,&DAT_0002f324);
  return;
}
