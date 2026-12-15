// 功能：以 const aws_host_address 参数在原始存储拷贝构造主机地址结构，用于解析结果 vector。
// 名称：_S_construct<aws_host_address,aws_host_address_const&>
// 地址：0x3feb6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>
   >::__construct_helper<aws_host_address, aws_host_address const&>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address> >::_S_construct<aws_host_address,
   aws_host_address const&>(Aws::Crt::StlAllocator<aws_host_address>&, aws_host_address*,
   aws_host_address const&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
     _S_construct<aws_host_address,aws_host_address_const&>
               (StlAllocator *param_1,aws_host_address *param_2,aws_host_address *param_3)

{
  aws_host_address *paVar1;

  paVar1 = forward<aws_host_address_const&>((type *)param_3);
  __gnu_cxx::new_allocator<aws_host_address>::construct<aws_host_address,aws_host_address_const&>
            ((new_allocator<aws_host_address> *)param_1,param_2,paVar1);
  return;
}
