// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_86
// 地址：0xb2d14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_86(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0213712b);
  __aeabi_atexit(&DAT_0213712b,std::ios_base::Init::~Init,&DAT_02135d08);
  return;
}
