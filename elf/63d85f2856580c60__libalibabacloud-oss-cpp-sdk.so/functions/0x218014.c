// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x218014
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::thread>::allocator() */

allocator<std::thread> * __thiscall
std::allocator<std::thread>::allocator(allocator<std::thread> *this)

{
  __gnu_cxx::new_allocator<std::thread>::new_allocator((new_allocator<std::thread> *)this);
  return this;
}
