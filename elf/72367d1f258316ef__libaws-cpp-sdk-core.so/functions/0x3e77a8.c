// 功能：构造 ApiHandle 对象。
// 名称：ApiHandle
// 地址：0x3e77a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::ApiHandle() */

ApiHandle * __thiscall Aws::Crt::ApiHandle::ApiHandle(ApiHandle *this)

{
  aws_allocator *paVar1;

  paVar1 = (aws_allocator *)DefaultAllocator();
  ApiHandle(this,paVar1);
  return this;
}
