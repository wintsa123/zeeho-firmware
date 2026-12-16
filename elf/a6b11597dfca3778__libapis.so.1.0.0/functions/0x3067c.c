// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_2
// 地址：0x3067c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0007f1fc);
  __aeabi_atexit(&DAT_0007f1fc,std::ios_base::Init::~Init,&DAT_0007f0ec);
  return;
}
