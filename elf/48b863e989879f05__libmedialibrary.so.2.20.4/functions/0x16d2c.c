// 功能：实现 entry：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_0002f245、DAT_0002f240。
// 名称：entry
// 地址：0x16d2c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0002f245);
  __aeabi_atexit(&DAT_0002f245,std::ios_base::Init::~Init,&DAT_0002f240);
  return;
}
