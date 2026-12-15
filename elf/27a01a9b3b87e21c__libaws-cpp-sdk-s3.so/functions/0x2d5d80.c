// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::MultipartUpload>
// 地址：0x2d5d80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload>
   >::emplace_back<Aws::S3::Model::MultipartUpload>(Aws::S3::Model::MultipartUpload&&) */

void __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
emplace_back<Aws::S3::Model::MultipartUpload>
          (vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           *this,MultipartUpload *param_1)

{
  MultipartUpload *pMVar1;
  undefined4 uVar2;
  MultipartUpload *pMVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pMVar1 = forward<Aws::S3::Model::MultipartUpload>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::MultipartUpload>(this,uVar2,pMVar1);
  }
  else {
    pMVar3 = *(MultipartUpload **)(this + 4);
    pMVar1 = forward<Aws::S3::Model::MultipartUpload>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>>::
    construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
              ((allocator *)this,pMVar3,pMVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xd8;
  }
  return;
}
