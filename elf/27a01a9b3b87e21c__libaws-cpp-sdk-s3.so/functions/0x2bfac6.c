// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfac6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload>
   >::~vector() */

vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>> * __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
~vector(vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
        *this)

{
  allocator *paVar1;
  MultipartUpload *pMVar2;
  MultipartUpload *pMVar3;

  pMVar2 = *(MultipartUpload **)this;
  pMVar3 = *(MultipartUpload **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
                       *)this);
  _Destroy<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>(pMVar2,pMVar3,paVar1);
  _Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
                 *)this);
  return this;
}
