// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x3feea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>
   >::allocate(Aws::Crt::StlAllocator<aws_host_address>&, unsigned int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::allocate
          (StlAllocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = Aws::Crt::StlAllocator<aws_host_address>::allocate((uint)param_1,(void *)param_2);
  return uVar1;
}
