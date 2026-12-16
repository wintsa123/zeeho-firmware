// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bd7ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag> >::~vector() */

vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> * __thiscall
std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
          (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *this)

{
  allocator *paVar1;
  Tag *pTVar2;
  Tag *pTVar3;

  pTVar2 = *(Tag **)this;
  pTVar3 = *(Tag **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>
                                *)this);
  _Destroy<Aws::S3::Model::Tag*,Aws::S3::Model::Tag>(pTVar2,pTVar3,paVar1);
  _Vector_base<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)this);
  return this;
}
