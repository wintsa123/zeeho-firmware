// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3fe75a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_M_deallocate(aws_host_address*, unsigned int) */

void __thiscall
std::_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_M_deallocate
          (_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this,
          aws_host_address *param_1,uint param_2)

{
  if (param_1 != (aws_host_address *)0x0) {
    allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::deallocate
              ((StlAllocator *)this,param_1,param_2);
  }
  return;
}
