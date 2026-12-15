// 功能：全局 iostream 初始化桩：在 (1,0xffff) 条件下构造 DAT_00688e44 的 ios_base::Init 并注册 atexit 析构。
// 名称：FUN_00352624
// 地址：0x352624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00352624(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688e44);
    __aeabi_atexit(&DAT_00688e44,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
