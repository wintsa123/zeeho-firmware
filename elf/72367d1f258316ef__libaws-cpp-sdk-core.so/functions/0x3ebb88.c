// 功能：在未初始化目标区移动构造 JsonView：遍历 move_iterator<JsonView*> 区间逐个 placement new，返回目标尾迭代器。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x3ebb88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::JsonView* std::__uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,
   Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >(std::move_iterator<Aws::Crt::JsonView*>, std::move_iterator<Aws::Crt::JsonView*>,
   Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>&) */

JsonView *
std::
__uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
          (undefined4 param_1,undefined4 param_2,JsonView *param_3,StlAllocator *param_4)

{
  bool bVar1;
  JsonView *pJVar2;
  JsonView *pJVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  JsonView *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pJVar2 = __addressof<Aws::Crt::JsonView>(local_14);
    pJVar3 = (JsonView *)
             move_iterator<Aws::Crt::JsonView*>::operator*
                       ((move_iterator<Aws::Crt::JsonView*> *)local_1c);
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
    construct<Aws::Crt::JsonView,Aws::Crt::JsonView>(param_4,pJVar2,pJVar3);
    move_iterator<Aws::Crt::JsonView*>::operator++((move_iterator<Aws::Crt::JsonView*> *)local_1c);
    local_14 = local_14 + 4;
  }
  return local_14;
}
