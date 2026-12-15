// 功能：调用 std::string 的析构函数销毁单个对象。
// 名称：_Destroy<std::__cxx11::string>
// 地址：0xcfcf6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::string >(std::__cxx11::string*) */

void std::_Destroy<std::__cxx11::string>(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return;
}
