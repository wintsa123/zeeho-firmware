// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Grant>
// 地址：0x2d37b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant>
   >::emplace_back<Aws::S3::Model::Grant>(Aws::S3::Model::Grant&&) */

void __thiscall
std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
emplace_back<Aws::S3::Model::Grant>
          (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *this,Grant *param_1)

{
  Grant *pGVar1;
  undefined4 uVar2;
  Grant *pGVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pGVar1 = forward<Aws::S3::Model::Grant>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Grant>(this,uVar2,pGVar1);
  }
  else {
    pGVar3 = *(Grant **)(this + 4);
    pGVar1 = forward<Aws::S3::Model::Grant>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Grant>>::
    construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>((allocator *)this,pGVar3,pGVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x84;
  }
  return;
}
