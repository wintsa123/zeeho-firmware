// 功能：u32string：获取底层数据的指针。
// 名称：data
// 地址：0xbe1c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::u32string::data() const */

undefined4 __thiscall std::__cxx11::u32string::data(u32string *this)

{
  undefined4 uVar1;

  uVar1 = _M_data(this);
  return uVar1;
}
