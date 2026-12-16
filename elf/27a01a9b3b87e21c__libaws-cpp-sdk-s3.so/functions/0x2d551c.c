// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::ObjectPart>
// 地址：0x2d551c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart>
   >::emplace_back<Aws::S3::Model::ObjectPart>(Aws::S3::Model::ObjectPart&&) */

void __thiscall
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::
emplace_back<Aws::S3::Model::ObjectPart>
          (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *this,
          ObjectPart *param_1)

{
  ObjectPart *pOVar1;
  undefined4 uVar2;
  ObjectPart *pOVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pOVar1 = forward<Aws::S3::Model::ObjectPart>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::ObjectPart>(this,uVar2,pOVar1);
  }
  else {
    pOVar3 = *(ObjectPart **)(this + 4);
    pOVar1 = forward<Aws::S3::Model::ObjectPart>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>>::
    construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
              ((allocator *)this,pOVar3,pOVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x88;
  }
  return;
}
