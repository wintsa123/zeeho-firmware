// 功能：构造 DynArray 对象。
// 名称：DynArray
// 地址：0x3bf764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*, 10>::DynArray()
    */

DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> * __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10>::DynArray
          (DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> *this)

{
  *(DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> **)this = this + 4;
  *(undefined4 *)(this + 0x2c) = 10;
  *(undefined4 *)(this + 0x30) = 0;
  return this;
}
