// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x32b9e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::~Array() */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::~Array(Array<unsigned_char> *this)

{
  ~Array(this);
  operator_delete(this);
  return this;
}
