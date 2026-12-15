// 功能：实现 __relocate_a_1<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<A…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MultipartUpload> >、std::allocator<Aws::S3::Model::MultipartUpload>>、__addressof<Aws::S3::Model::MultipartUpload>…
// 名称：__relocate_a_1<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
// 地址：0x2fddca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MultipartUpload* std::__relocate_a_1<Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>
   >(Aws::S3::Model::MultipartUpload*, Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>&) */

MultipartUpload *
std::
__relocate_a_1<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
          (MultipartUpload *param_1,MultipartUpload *param_2,MultipartUpload *param_3,
          allocator *param_4)

{
  MultipartUpload *pMVar1;
  MultipartUpload *pMVar2;
  MultipartUpload *local_1c;
  MultipartUpload *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xd8) {
    pMVar1 = __addressof<Aws::S3::Model::MultipartUpload>(local_14);
    pMVar2 = __addressof<Aws::S3::Model::MultipartUpload>(local_1c);
    __relocate_object_a<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
              (pMVar1,pMVar2,param_4);
    local_14 = local_14 + 0xd8;
  }
  return local_14;
}
