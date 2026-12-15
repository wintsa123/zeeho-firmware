// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bd684
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant> >::~vector() */

vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> * __thiscall
std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~vector
          (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *this)

{
  allocator *paVar1;
  Grant *pGVar2;
  Grant *pGVar3;

  pGVar2 = *(Grant **)this;
  pGVar3 = *(Grant **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                *)this);
  _Destroy<Aws::S3::Model::Grant*,Aws::S3::Model::Grant>(pGVar2,pGVar3,paVar1);
  _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)this);
  return this;
}
