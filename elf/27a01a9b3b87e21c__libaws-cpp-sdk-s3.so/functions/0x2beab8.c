// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2beab8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration> >::~vector() */

vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>> *
__thiscall
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
~vector(vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
        *this)

{
  allocator *paVar1;
  QueueConfiguration *pQVar2;
  QueueConfiguration *pQVar3;

  pQVar2 = *(QueueConfiguration **)this;
  pQVar3 = *(QueueConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                       *)this);
  _Destroy<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
            (pQVar2,pQVar3,paVar1);
  _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                   *)this);
  return this;
}
