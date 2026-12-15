// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::ReplicationRule>
// 地址：0x2d5066
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::emplace_back<Aws::S3::Model::ReplicationRule>(Aws::S3::Model::ReplicationRule&&) */

void __thiscall
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
emplace_back<Aws::S3::Model::ReplicationRule>
          (vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
           *this,ReplicationRule *param_1)

{
  ReplicationRule *pRVar1;
  undefined4 uVar2;
  ReplicationRule *pRVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pRVar1 = forward<Aws::S3::Model::ReplicationRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::ReplicationRule>(this,uVar2,pRVar1);
  }
  else {
    pRVar3 = *(ReplicationRule **)(this + 4);
    pRVar1 = forward<Aws::S3::Model::ReplicationRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>>::
    construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
              ((allocator *)this,pRVar3,pRVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18c;
  }
  return;
}
