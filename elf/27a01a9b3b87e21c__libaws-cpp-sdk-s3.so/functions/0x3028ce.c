// 功能：实现 __relocate_object_a<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload,std::allocato…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MultipartUpload> >、std::allocator<Aws::S3::Model::MultipartUpload>>、move<Aws::S3::Model::MultipartUpload&>、__add…
// 名称：__relocate_object_a<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
// 地址：0x3028ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::MultipartUpload, Aws::S3::Model::MultipartUpload,
   std::allocator<Aws::S3::Model::MultipartUpload> >(Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>&) */

void std::
     __relocate_object_a<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
               (MultipartUpload *param_1,MultipartUpload *param_2,allocator *param_3)

{
  type *ptVar1;
  MultipartUpload *pMVar2;

  ptVar1 = move<Aws::S3::Model::MultipartUpload&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>>::
  construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
            (param_3,param_1,(MultipartUpload *)ptVar1);
  pMVar2 = __addressof<Aws::S3::Model::MultipartUpload>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>>::
  destroy<Aws::S3::Model::MultipartUpload>(param_3,pMVar2);
  return;
}
