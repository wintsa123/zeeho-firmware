// 功能：就地重定位单个 aws_host_address：move 构造到目标后析构源对象，返回目标指针。
// 名称：__relocate_object_a<aws_host_address,aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x3ff20c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<aws_host_address, aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> >(aws_host_address*, aws_host_address*,
   Aws::Crt::StlAllocator<aws_host_address>&) */

void std::
     __relocate_object_a<aws_host_address,aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
               (aws_host_address *param_1,aws_host_address *param_2,StlAllocator *param_3)

{
  type *ptVar1;
  aws_host_address *paVar2;

  ptVar1 = move<aws_host_address&>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
  construct<aws_host_address,aws_host_address>(param_3,param_1,(aws_host_address *)ptVar1);
  paVar2 = __addressof<aws_host_address>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::destroy<aws_host_address>
            (param_3,paVar2);
  return;
}
