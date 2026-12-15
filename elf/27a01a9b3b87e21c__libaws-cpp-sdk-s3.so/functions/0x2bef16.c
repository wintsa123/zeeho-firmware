// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bef16
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes>
   >::~vector() */

vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>> *
__thiscall
std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>::
~vector(vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
        *this)

{
  allocator *paVar1;
  ObjectAttributes *pOVar2;
  ObjectAttributes *pOVar3;

  pOVar2 = *(ObjectAttributes **)this;
  pOVar3 = *(ObjectAttributes **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
                       *)this);
  _Destroy<Aws::S3::Model::ObjectAttributes*,Aws::S3::Model::ObjectAttributes>(pOVar2,pOVar3,paVar1)
  ;
  _Vector_base<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
                 *)this);
  return this;
}
