// 功能：把提供器指针 move 区间未初始化拷贝到原始内存：逐个构造指针元素并返回目标尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x3efc38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials_provider**
   std::__uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >(std::move_iterator<aws_credentials_provider**>, std::move_iterator<aws_credentials_provider**>,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>&) */

aws_credentials_provider **
std::
__uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          (undefined4 param_1,undefined4 param_2,aws_credentials_provider **param_3,
          StlAllocator *param_4)

{
  bool bVar1;
  aws_credentials_provider **ppaVar2;
  aws_credentials_provider **ppaVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  aws_credentials_provider **local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    ppaVar2 = __addressof<aws_credentials_provider*>(local_14);
    ppaVar3 = (aws_credentials_provider **)
              move_iterator<aws_credentials_provider**>::operator*
                        ((move_iterator<aws_credentials_provider**> *)local_1c);
    allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
    construct<aws_credentials_provider*,aws_credentials_provider*>(param_4,ppaVar2,ppaVar3);
    move_iterator<aws_credentials_provider**>::operator++
              ((move_iterator<aws_credentials_provider**> *)local_1c);
    local_14 = local_14 + 1;
  }
  return local_14;
}
