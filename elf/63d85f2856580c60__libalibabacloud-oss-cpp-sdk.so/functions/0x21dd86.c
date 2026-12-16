// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit，操作全局量 DAT_0027ca04、DAT_0027c080，根据条件分支处理。
// 名称：FUN_0021dd86
// 地址：0x21dd86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021dd86(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0027ca04);
    __aeabi_atexit(&DAT_0027ca04,std::ios_base::Init::~Init,&DAT_0027c080);
  }
  return;
}
