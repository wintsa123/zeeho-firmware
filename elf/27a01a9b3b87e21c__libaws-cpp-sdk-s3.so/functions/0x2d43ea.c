// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x2d43ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >::emplace_back<Aws::S3::Model::NoncurrentVersionTransition>(Aws::S3::Model::NoncurrentVersionTransition&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::emplace_back<Aws::S3::Model::NoncurrentVersionTransition>
          (vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
           *this,NoncurrentVersionTransition *param_1)

{
  NoncurrentVersionTransition *pNVar1;
  undefined4 uVar2;
  NoncurrentVersionTransition *pNVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pNVar1 = forward<Aws::S3::Model::NoncurrentVersionTransition>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::NoncurrentVersionTransition>(this,uVar2,pNVar1);
  }
  else {
    pNVar3 = *(NoncurrentVersionTransition **)(this + 4);
    pNVar1 = forward<Aws::S3::Model::NoncurrentVersionTransition>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::
    construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
              ((allocator *)this,pNVar3,pNVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  }
  return;
}
