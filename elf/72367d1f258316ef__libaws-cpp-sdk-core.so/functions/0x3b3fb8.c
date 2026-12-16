// 功能：析构 MemPoolT 对象。
// 名称：~MemPoolT
// 地址：0x3b3fb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<56>::~MemPoolT() */

MemPoolT<56> * __thiscall Aws::External::tinyxml2::MemPoolT<56>::~MemPoolT(MemPoolT<56> *this)

{
  ~MemPoolT(this);
  operator_delete(this);
  return this;
}
