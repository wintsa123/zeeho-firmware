// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x301ec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_host_address *
std::
__uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
          (aws_host_address *param_1,aws_host_address *param_2,aws_host_address *param_3,
          StlAllocator *param_4)

{
  aws_host_address *paVar1;

  paVar1 = __uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                     (param_1,param_2,param_3,param_4);
  return paVar1;
}
