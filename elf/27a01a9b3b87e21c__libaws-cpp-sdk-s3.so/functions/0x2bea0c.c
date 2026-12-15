// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bea0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration> >::~vector() */

vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>> *
__thiscall
std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>::
~vector(vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
        *this)

{
  allocator *paVar1;
  TopicConfiguration *pTVar2;
  TopicConfiguration *pTVar3;

  pTVar2 = *(TopicConfiguration **)this;
  pTVar3 = *(TopicConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                       *)this);
  _Destroy<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>
            (pTVar2,pTVar3,paVar1);
  _Vector_base<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                   *)this);
  return this;
}
