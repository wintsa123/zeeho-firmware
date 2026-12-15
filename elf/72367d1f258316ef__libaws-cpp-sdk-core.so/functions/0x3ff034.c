// 功能：aws_host_address 区间整体重定位分派：按元素可搬移性选择 _S_relocate 路径。
// 名称：__relocate_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x3ff034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address* std::__relocate_a<aws_host_address*, aws_host_address*,
   Aws::Crt::StlAllocator<aws_host_address> >(aws_host_address*, aws_host_address*,
   aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>&) */

aws_host_address *
std::__relocate_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
          (aws_host_address *param_1,aws_host_address *param_2,aws_host_address *param_3,
          StlAllocator *param_4)

{
  aws_host_address *paVar1;
  aws_host_address *paVar2;
  aws_host_address *paVar3;

  paVar1 = __niter_base<aws_host_address*>(param_1);
  paVar2 = __niter_base<aws_host_address*>(param_2);
  paVar3 = __niter_base<aws_host_address*>(param_3);
  paVar1 = __relocate_a_1<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                     (paVar1,paVar2,paVar3,param_4);
  return paVar1;
}
