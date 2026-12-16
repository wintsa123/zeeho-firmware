// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::DeletedObject>
// 地址：0x2d34ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::emplace_back<Aws::S3::Model::DeletedObject>(Aws::S3::Model::DeletedObject&&) */

void __thiscall
std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
emplace_back<Aws::S3::Model::DeletedObject>
          (vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *this
          ,DeletedObject *param_1)

{
  DeletedObject *pDVar1;
  undefined4 uVar2;
  DeletedObject *pDVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pDVar1 = forward<Aws::S3::Model::DeletedObject>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::DeletedObject>(this,uVar2,pDVar1);
  }
  else {
    pDVar3 = *(DeletedObject **)(this + 4);
    pDVar1 = forward<Aws::S3::Model::DeletedObject>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>>::
    construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
              ((allocator *)this,pDVar3,pDVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x54;
  }
  return;
}
