// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfcee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectVersion, std::allocator<Aws::S3::Model::ObjectVersion>
   >::~vector() */

vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> * __thiscall
std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::~vector
          (vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *this
          )

{
  allocator *paVar1;
  ObjectVersion *pOVar2;
  ObjectVersion *pOVar3;

  pOVar2 = *(ObjectVersion **)this;
  pOVar3 = *(ObjectVersion **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
                       *)this);
  _Destroy<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion>(pOVar2,pOVar3,paVar1);
  _Vector_base<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
                 *)this);
  return this;
}
