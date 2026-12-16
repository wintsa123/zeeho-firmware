// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x31390e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__cxx11::stringstream >::~allocator() */

allocator<std::__cxx11::stringstream> * __thiscall
std::allocator<std::__cxx11::stringstream>::~allocator(allocator<std::__cxx11::stringstream> *this)

{
  __gnu_cxx::new_allocator<std::__cxx11::stringstream>::~new_allocator
            ((new_allocator<std::__cxx11::stringstream> *)this);
  return this;
}
