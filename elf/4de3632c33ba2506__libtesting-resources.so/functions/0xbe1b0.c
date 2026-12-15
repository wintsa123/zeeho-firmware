// 功能：u16string：获取底层数据的指针。
// 名称：data
// 地址：0xbe1b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::u16string::data() const */

undefined4 __thiscall std::__cxx11::u16string::data(u16string *this)

{
  undefined4 uVar1;

  uVar1 = _M_data(this);
  return uVar1;
}
