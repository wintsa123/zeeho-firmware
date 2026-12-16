// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Tiering>
// 地址：0x2d3fc6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering>
   >::emplace_back<Aws::S3::Model::Tiering>(Aws::S3::Model::Tiering&&) */

void __thiscall
std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
emplace_back<Aws::S3::Model::Tiering>
          (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this,
          Tiering *param_1)

{
  Tiering *pTVar1;
  undefined4 uVar2;
  Tiering *pTVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pTVar1 = forward<Aws::S3::Model::Tiering>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Tiering>(this,uVar2,pTVar1);
  }
  else {
    pTVar3 = *(Tiering **)(this + 4);
    pTVar1 = forward<Aws::S3::Model::Tiering>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Tiering>>::
    construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>((allocator *)this,pTVar3,pTVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x10;
  }
  return;
}
