// 功能：静态初始化 C++ iostream：若 (param_1==1 && param_2==0xffff) 则执行 ios_base::Init 构造并以 __aeabi_atexit 注册析构。
// 名称：FUN_003fdc5a
// 地址：0x3fdc5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003fdc5a(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_006893b8);
    __aeabi_atexit(&DAT_006893b8,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
