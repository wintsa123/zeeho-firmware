// 功能：u16string：返回元素数量。
// 名称：size
// 地址：0xbfe50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::u16string::size() const */

undefined4 __thiscall std::__cxx11::u16string::size(u16string *this)

{
  return *(undefined4 *)(this + 4);
}
