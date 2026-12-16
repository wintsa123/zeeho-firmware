// 功能：把 move_iterator<aws_host_address*> 区间逐个 move 构造到未初始化目标。
// 名称：__uninitialized_copy_a<std::move_iterator<aws_host_address*>,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
// 地址：0x3fef00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address* std::__uninitialized_copy_a<std::move_iterator<aws_host_address*>,
   aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>
   >(std::move_iterator<aws_host_address*>, std::move_iterator<aws_host_address*>,
   aws_host_address*, Aws::Crt::StlAllocator<aws_host_address>&) */

aws_host_address *
std::
__uninitialized_copy_a<std::move_iterator<aws_host_address*>,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
          (undefined4 param_1,undefined4 param_2,aws_host_address *param_3,StlAllocator *param_4)

{
  bool bVar1;
  aws_host_address *paVar2;
  aws_host_address *paVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  aws_host_address *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    paVar2 = __addressof<aws_host_address>(local_14);
    paVar3 = (aws_host_address *)
             move_iterator<aws_host_address*>::operator*
                       ((move_iterator<aws_host_address*> *)local_1c);
    allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
    construct<aws_host_address,aws_host_address>(param_4,paVar2,paVar3);
    move_iterator<aws_host_address*>::operator++((move_iterator<aws_host_address*> *)local_1c);
    local_14 = local_14 + 0x28;
  }
  return local_14;
}
