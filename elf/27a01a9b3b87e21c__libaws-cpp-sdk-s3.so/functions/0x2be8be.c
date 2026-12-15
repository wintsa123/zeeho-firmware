// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2be8be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Error, std::allocator<Aws::S3::Model::Error> >::~vector() */

vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> * __thiscall
std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::~vector
          (vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *this)

{
  allocator *paVar1;
  Error *pEVar2;
  Error *pEVar3;

  pEVar2 = *(Error **)this;
  pEVar3 = *(Error **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>
                                *)this);
  _Destroy<Aws::S3::Model::Error*,Aws::S3::Model::Error>(pEVar2,pEVar3,paVar1);
  _Vector_base<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *)this);
  return this;
}
