// 功能：实现 _INIT_1：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_00058554、DAT_00058474。
// 名称：_INIT_1
// 地址：0x13ac0
// 组件：as_server
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_00058554);
  __aeabi_atexit(&DAT_00058554,std::ios_base::Init::~Init,&DAT_00058474,in_r3);
  return;
}
