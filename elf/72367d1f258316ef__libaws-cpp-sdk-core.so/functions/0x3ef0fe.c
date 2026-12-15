// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3ef0fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_credentials_provider*>::StlAllocator() */

StlAllocator<aws_credentials_provider*> * __thiscall
Aws::Crt::StlAllocator<aws_credentials_provider*>::StlAllocator
          (StlAllocator<aws_credentials_provider*> *this)

{
  undefined4 uVar1;

  std::allocator<aws_credentials_provider*>::allocator((allocator<aws_credentials_provider*> *)this)
  ;
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
