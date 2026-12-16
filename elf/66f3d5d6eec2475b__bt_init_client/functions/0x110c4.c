// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_000230e0、DAT_00023068，根据条件分支处理。
// 名称：FUN_000110c4
// 地址：0x110c4
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void FUN_000110c4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000230e0);
    __aeabi_atexit(&DAT_000230e0,std::ios_base::Init::~Init,&DAT_00023068);
  }
  return;
}
