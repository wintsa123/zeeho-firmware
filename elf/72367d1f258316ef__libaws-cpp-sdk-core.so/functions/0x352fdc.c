// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x352fdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<char>::StlAllocator() */

StlAllocator<char> * __thiscall Aws::Crt::StlAllocator<char>::StlAllocator(StlAllocator<char> *this)

{
  undefined4 uVar1;

  std::allocator<char>::allocator();
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
