// 功能：在静态初始化条件（param_1==1 且 param_2==0xffff）成立时构造全局 std::ios_base::Init 对象 DAT_00688288 并注册 __aeabi_atexit 析构，确保 C++ 标准流完成初始化
// 名称：FUN_003213c4
// 地址：0x3213c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003213c4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688288);
    __aeabi_atexit(&DAT_00688288,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
