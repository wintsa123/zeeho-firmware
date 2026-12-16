// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x307ac0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<int>::~allocator() */

allocator<int> * __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return this;
}
