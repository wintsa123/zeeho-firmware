// 功能：u32string：返回元素数量。
// 名称：size
// 地址：0xbfe68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::u32string::size() const */

undefined4 __thiscall std::__cxx11::u32string::size(u32string *this)

{
  return *(undefined4 *)(this + 4);
}
