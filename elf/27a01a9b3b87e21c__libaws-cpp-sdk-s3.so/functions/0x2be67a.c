// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2be67a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectIdentifier, std::allocator<Aws::S3::Model::ObjectIdentifier>
   >::~vector() */

vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>> *
__thiscall
std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
~vector(vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
        *this)

{
  allocator *paVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;

  pOVar2 = *(ObjectIdentifier **)this;
  pOVar3 = *(ObjectIdentifier **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                       *)this);
  _Destroy<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier>(pOVar2,pOVar3,paVar1)
  ;
  _Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                 *)this);
  return this;
}
