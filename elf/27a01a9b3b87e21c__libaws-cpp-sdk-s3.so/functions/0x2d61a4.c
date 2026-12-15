// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::ObjectVersion>
// 地址：0x2d61a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ObjectVersion, std::allocator<Aws::S3::Model::ObjectVersion>
   >::emplace_back<Aws::S3::Model::ObjectVersion>(Aws::S3::Model::ObjectVersion&&) */

void __thiscall
std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::
emplace_back<Aws::S3::Model::ObjectVersion>
          (vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *this
          ,ObjectVersion *param_1)

{
  ObjectVersion *pOVar1;
  undefined4 uVar2;
  ObjectVersion *pOVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pOVar1 = forward<Aws::S3::Model::ObjectVersion>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::ObjectVersion>(this,uVar2,pOVar1);
  }
  else {
    pOVar3 = *(ObjectVersion **)(this + 4);
    pOVar1 = forward<Aws::S3::Model::ObjectVersion>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>>::
    construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
              ((allocator *)this,pOVar3,pOVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xf8;
  }
  return;
}
