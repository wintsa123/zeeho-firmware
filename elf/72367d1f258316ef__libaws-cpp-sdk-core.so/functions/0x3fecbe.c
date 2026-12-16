// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x3fecbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_S_relocate(aws_host_address*, aws_host_address*, aws_host_address*,
   Aws::Crt::StlAllocator<aws_host_address>&) */

undefined4
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_S_relocate
          (aws_host_address *param_1,aws_host_address *param_2,aws_host_address *param_3,
          StlAllocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
