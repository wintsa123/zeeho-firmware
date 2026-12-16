// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0x3bb7d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::__cxx11::string >::end() const */

int __thiscall
std::initializer_list<std::__cxx11::string>::end(initializer_list<std::__cxx11::string> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 0x18 + iVar1;
}
