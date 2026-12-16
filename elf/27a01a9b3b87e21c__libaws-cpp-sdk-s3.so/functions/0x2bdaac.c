// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bdaac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant> >::~vector()
    */

vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> * __thiscall
std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::~vector
          (vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *this)

{
  allocator *paVar1;
  TargetGrant *pTVar2;
  TargetGrant *pTVar3;

  pTVar2 = *(TargetGrant **)this;
  pTVar3 = *(TargetGrant **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
                                *)this);
  _Destroy<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant>(pTVar2,pTVar3,paVar1);
  _Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
                 *)this);
  return this;
}
