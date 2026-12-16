// 功能：析构 MemPoolT 对象。
// 名称：~MemPoolT
// 地址：0x3b3ef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<40>::~MemPoolT() */

MemPoolT<40> * __thiscall Aws::External::tinyxml2::MemPoolT<40>::~MemPoolT(MemPoolT<40> *this)

{
  ~MemPoolT(this);
  operator_delete(this);
  return this;
}
