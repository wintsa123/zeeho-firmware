// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_3
// 地址：0xaabc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  std::ios_base::Init::Init((Init *)&DAT_02135ea8);
  __aeabi_atexit(&DAT_02135ea8,std::ios_base::Init::~Init,&DAT_02135d08);
  return;
}
