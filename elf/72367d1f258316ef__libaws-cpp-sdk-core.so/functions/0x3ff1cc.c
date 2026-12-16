// 功能：以右值 aws_host_address 为参数在原始存储上 move 构造元素，用于向量搬移。
// 名称：_S_construct<aws_host_address,aws_host_address>
// 地址：0x3ff1cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>
   >::__construct_helper<aws_host_address, aws_host_address>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address> >::_S_construct<aws_host_address,
   aws_host_address>(Aws::Crt::StlAllocator<aws_host_address>&, aws_host_address*,
   aws_host_address&&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
     _S_construct<aws_host_address,aws_host_address>
               (StlAllocator *param_1,aws_host_address *param_2,aws_host_address *param_3)

{
  aws_host_address *paVar1;

  paVar1 = forward<aws_host_address>((type *)param_3);
  __gnu_cxx::new_allocator<aws_host_address>::construct<aws_host_address,aws_host_address>
            ((new_allocator<aws_host_address> *)param_1,param_2,paVar1);
  return;
}
