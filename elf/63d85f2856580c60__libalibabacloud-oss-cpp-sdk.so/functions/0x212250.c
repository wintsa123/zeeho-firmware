// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit、std::__cxx11::string::string，操作全局量 DAT_0027c9bc、DAT_0027c080，根据条件分支处理。
// 名称：FUN_00212250
// 地址：0x212250
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00212250(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0027c9bc);
    __aeabi_atexit(&DAT_0027c9bc,std::ios_base::Init::~Init,&DAT_0027c080);
    std::__cxx11::string::string((string *)&DAT_0027c9c0);
    __aeabi_atexit(&DAT_0027c9c0,std::__cxx11::string::~string,&DAT_0027c080);
  }
  return;
}
