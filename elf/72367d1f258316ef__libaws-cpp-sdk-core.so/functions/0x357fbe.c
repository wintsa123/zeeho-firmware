// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x357fbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultMD5Factory>::~allocator() */

allocator<DefaultMD5Factory> * __thiscall
std::allocator<DefaultMD5Factory>::~allocator(allocator<DefaultMD5Factory> *this)

{
  __gnu_cxx::new_allocator<DefaultMD5Factory>::~new_allocator
            ((new_allocator<DefaultMD5Factory> *)this);
  return this;
}
