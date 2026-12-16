// 功能：析构 DynArray 对象。
// 名称：~DynArray
// 地址：0x3b3aa6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char, 20>::~DynArray() */

DynArray<char,20> * __thiscall
Aws::External::tinyxml2::DynArray<char,20>::~DynArray(DynArray<char,20> *this)

{
  if (*(DynArray<char,20> **)this != this + 4) {
    DeleteArray<char>(*(char **)this);
  }
  return this;
}
