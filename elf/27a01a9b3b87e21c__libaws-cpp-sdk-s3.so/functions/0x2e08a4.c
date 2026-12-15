// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0x2e08a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::__cxx11::string >::size() const */

undefined4 __thiscall
std::initializer_list<std::__cxx11::string>::size(initializer_list<std::__cxx11::string> *this)

{
  return *(undefined4 *)(this + 4);
}
