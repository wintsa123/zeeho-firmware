// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::FilterRule>
// 地址：0x2d481c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule>
   >::emplace_back<Aws::S3::Model::FilterRule>(Aws::S3::Model::FilterRule&&) */

void __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
emplace_back<Aws::S3::Model::FilterRule>
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this,
          FilterRule *param_1)

{
  FilterRule *pFVar1;
  undefined4 uVar2;
  FilterRule *pFVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pFVar1 = forward<Aws::S3::Model::FilterRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::FilterRule>(this,uVar2,pFVar1);
  }
  else {
    pFVar3 = *(FilterRule **)(this + 4);
    pFVar1 = forward<Aws::S3::Model::FilterRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::
    construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
              ((allocator *)this,pFVar3,pFVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x24;
  }
  return;
}
