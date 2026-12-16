// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bde92
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::~vector() */

vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> * __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::~vector
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          )

{
  allocator *paVar1;
  CompletedPart *pCVar2;
  CompletedPart *pCVar3;

  pCVar2 = *(CompletedPart **)this;
  pCVar3 = *(CompletedPart **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                       *)this);
  _Destroy<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>(pCVar2,pCVar3,paVar1);
  _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                 *)this);
  return this;
}
