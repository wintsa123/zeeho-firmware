// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Tag>
// 地址：0x2d391e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag>
   >::emplace_back<Aws::S3::Model::Tag>(Aws::S3::Model::Tag&&) */

void __thiscall
std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::
emplace_back<Aws::S3::Model::Tag>
          (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *this,Tag *param_1)

{
  Tag *pTVar1;
  undefined4 uVar2;
  Tag *pTVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pTVar1 = forward<Aws::S3::Model::Tag>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Tag>(this,uVar2,pTVar1);
  }
  else {
    pTVar3 = *(Tag **)(this + 4);
    pTVar1 = forward<Aws::S3::Model::Tag>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Tag>>::
    construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>((allocator *)this,pTVar3,pTVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x38;
  }
  return;
}
