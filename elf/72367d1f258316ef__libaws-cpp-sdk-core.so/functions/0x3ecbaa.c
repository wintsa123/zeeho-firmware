// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3ecbaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<unsigned char>::StlAllocator(Aws::Crt::StlAllocator<unsigned char> const&)
    */

StlAllocator<unsigned_char> * __thiscall
Aws::Crt::StlAllocator<unsigned_char>::StlAllocator
          (StlAllocator<unsigned_char> *this,StlAllocator *param_1)

{
  std::allocator<unsigned_char>::allocator((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
