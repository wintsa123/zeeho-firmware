// 功能：构造 DynArray 对象。
// 名称：DynArray
// 地址：0x3b42ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char, 20>::DynArray() */

DynArray<char,20> * __thiscall
Aws::External::tinyxml2::DynArray<char,20>::DynArray(DynArray<char,20> *this)

{
  *(DynArray<char,20> **)this = this + 4;
  *(undefined4 *)(this + 0x18) = 0x14;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
