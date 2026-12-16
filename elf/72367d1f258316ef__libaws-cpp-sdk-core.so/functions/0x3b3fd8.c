// 功能：构造 MemPoolT 对象。
// 名称：MemPoolT
// 地址：0x3b3fd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<52>::MemPoolT() */

MemPoolT<52> * __thiscall Aws::External::tinyxml2::MemPoolT<52>::MemPoolT(MemPoolT<52> *this)

{
  MemPool::MemPool((MemPool *)this);
  *(undefined ***)this = &PTR__MemPoolT_0065f988;
  DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10>::DynArray
            ((DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> *)(this + 4));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return this;
}
