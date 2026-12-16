// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bdb58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> >::~vector() */

vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> * __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::~vector
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this)

{
  allocator *paVar1;
  CORSRule *pCVar2;
  CORSRule *pCVar3;

  pCVar2 = *(CORSRule **)this;
  pCVar3 = *(CORSRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
                                *)this);
  _Destroy<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>(pCVar2,pCVar3,paVar1);
  _Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this
            );
  return this;
}
