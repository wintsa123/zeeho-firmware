// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::ChecksumAlgorithm>
// 地址：0x2d6040
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ChecksumAlgorithm,
   std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >::emplace_back<Aws::S3::Model::ChecksumAlgorithm>(Aws::S3::Model::ChecksumAlgorithm&&) */

void __thiscall
std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
emplace_back<Aws::S3::Model::ChecksumAlgorithm>
          (vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
           *this,ChecksumAlgorithm *param_1)

{
  ChecksumAlgorithm *pCVar1;
  undefined4 uVar2;
  ChecksumAlgorithm *pCVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pCVar1 = forward<Aws::S3::Model::ChecksumAlgorithm>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::ChecksumAlgorithm>(this,uVar2,pCVar1);
  }
  else {
    pCVar3 = *(ChecksumAlgorithm **)(this + 4);
    pCVar1 = forward<Aws::S3::Model::ChecksumAlgorithm>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
    construct<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
              ((allocator *)this,pCVar3,pCVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
