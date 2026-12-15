// 功能：在静态初始化条件（param_1==1 且 param_2==0xffff）成立时构造全局 std::ios_base::Init 对象 DAT_006882c8 并注册 __aeabi_atexit 析构，确保 C++ 标准流完成初始化
// 名称：FUN_00336de0
// 地址：0x336de0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00336de0(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_006882c8);
    __aeabi_atexit(&DAT_006882c8,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
