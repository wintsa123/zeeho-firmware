// 功能：释放 0x12d00 复制的记录，先析构后八个字符串，释放 +0x94 的动态存储，再析构前五个字符串。
// 名称：FUN_00012e4c
// 地址：0x12e4c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int FUN_00012e4c(int param_1)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (*(void **)(param_1 + 0x94) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x94));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
