// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bd9bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >::~vector() */

vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
* __thiscall
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::~vector(vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
          *this)

{
  allocator *paVar1;
  NoncurrentVersionTransition *pNVar2;
  NoncurrentVersionTransition *pNVar3;

  pNVar2 = *(NoncurrentVersionTransition **)this;
  pNVar3 = *(NoncurrentVersionTransition **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                       *)this);
  _Destroy<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
            (pNVar2,pNVar3,paVar1);
  _Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                   *)this);
  return this;
}
