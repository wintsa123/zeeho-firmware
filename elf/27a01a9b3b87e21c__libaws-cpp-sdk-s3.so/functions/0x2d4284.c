// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Transition>
// 地址：0x2d4284
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition>
   >::emplace_back<Aws::S3::Model::Transition>(Aws::S3::Model::Transition&&) */

void __thiscall
std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::
emplace_back<Aws::S3::Model::Transition>
          (vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *this,
          Transition *param_1)

{
  Transition *pTVar1;
  undefined4 uVar2;
  Transition *pTVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pTVar1 = forward<Aws::S3::Model::Transition>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Transition>(this,uVar2,pTVar1);
  }
  else {
    pTVar3 = *(Transition **)(this + 4);
    pTVar1 = forward<Aws::S3::Model::Transition>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Transition>>::
    construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>
              ((allocator *)this,pTVar3,pTVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x28;
  }
  return;
}
