// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::TopicConfiguration>
// 地址：0x2d4ada
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration>
   >::emplace_back<Aws::S3::Model::TopicConfiguration>(Aws::S3::Model::TopicConfiguration&&) */

void __thiscall
std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>::
emplace_back<Aws::S3::Model::TopicConfiguration>
          (vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
           *this,TopicConfiguration *param_1)

{
  TopicConfiguration *pTVar1;
  undefined4 uVar2;
  TopicConfiguration *pTVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pTVar1 = forward<Aws::S3::Model::TopicConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::TopicConfiguration>(this,uVar2,pTVar1);
  }
  else {
    pTVar3 = *(TopicConfiguration **)(this + 4);
    pTVar1 = forward<Aws::S3::Model::TopicConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>>::
    construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
              ((allocator *)this,pTVar3,pTVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x60;
  }
  return;
}
