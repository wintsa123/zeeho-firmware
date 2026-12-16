// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x2d3e6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >::emplace_back<Aws::S3::Model::ServerSideEncryptionRule>(Aws::S3::Model::ServerSideEncryptionRule&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
::emplace_back<Aws::S3::Model::ServerSideEncryptionRule>
          (vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
           *this,ServerSideEncryptionRule *param_1)

{
  ServerSideEncryptionRule *pSVar1;
  undefined4 uVar2;
  ServerSideEncryptionRule *pSVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pSVar1 = forward<Aws::S3::Model::ServerSideEncryptionRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::ServerSideEncryptionRule>(this,uVar2,pSVar1);
  }
  else {
    pSVar3 = *(ServerSideEncryptionRule **)(this + 4);
    pSVar1 = forward<Aws::S3::Model::ServerSideEncryptionRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>::
    construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
              ((allocator *)this,pSVar3,pSVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x28;
  }
  return;
}
