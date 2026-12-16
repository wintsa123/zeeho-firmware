// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::MetricsConfiguration>
// 地址：0x2d5ab4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration>
   >::emplace_back<Aws::S3::Model::MetricsConfiguration>(Aws::S3::Model::MetricsConfiguration&&) */

void __thiscall
std::
vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>::
emplace_back<Aws::S3::Model::MetricsConfiguration>
          (vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
           *this,MetricsConfiguration *param_1)

{
  MetricsConfiguration *pMVar1;
  undefined4 uVar2;
  MetricsConfiguration *pMVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pMVar1 = forward<Aws::S3::Model::MetricsConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::MetricsConfiguration>(this,uVar2,pMVar1);
  }
  else {
    pMVar3 = *(MetricsConfiguration **)(this + 4);
    pMVar1 = forward<Aws::S3::Model::MetricsConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
    construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
              ((allocator *)this,pMVar3,pMVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xe0;
  }
  return;
}
