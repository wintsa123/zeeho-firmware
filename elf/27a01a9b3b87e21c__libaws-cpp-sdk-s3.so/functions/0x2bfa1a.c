// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfa1a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Bucket, std::allocator<Aws::S3::Model::Bucket> >::~vector() */

vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> * __thiscall
std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::~vector
          (vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *this)

{
  allocator *paVar1;
  Bucket *pBVar2;
  Bucket *pBVar3;

  pBVar2 = *(Bucket **)this;
  pBVar3 = *(Bucket **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                                *)this);
  _Destroy<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>(pBVar2,pBVar3,paVar1);
  _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this);
  return this;
}
