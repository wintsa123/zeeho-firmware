// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_2
// 地址：0x16e30
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  std::ios_base::Init::Init((Init *)&DAT_00030498);
  __aeabi_atexit(&DAT_00030498,std::ios_base::Init::~Init,&DAT_0003048c);
  return;
}
