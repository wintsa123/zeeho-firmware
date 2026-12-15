// 功能：静态初始化保护函数：当参数为 1/0xffff 时对全局 ios_base::Init 对象 DAT_00688f64 执行一次性构造并注册退出析构，保证标准流初始化顺序。
// 名称：FUN_00368494
// 地址：0x368494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00368494(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688f64);
    __aeabi_atexit(&DAT_00688f64,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
