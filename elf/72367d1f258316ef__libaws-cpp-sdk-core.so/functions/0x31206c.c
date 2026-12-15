// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<aws_host_address*>,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x31206c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_host_address *
std::
__uninitialized_copy_a<std::move_iterator<aws_host_address*>,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
          (void)

{
  aws_host_address *paVar1;

  paVar1 = __uninitialized_copy_a<std::move_iterator<aws_host_address*>,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                     ();
  return paVar1;
}
