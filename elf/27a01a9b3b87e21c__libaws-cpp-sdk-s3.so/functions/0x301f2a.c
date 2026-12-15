// 功能：实现 __relocate_object_a<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration,std::al…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TopicConfiguration> >、std::allocator<Aws::S3::Model::TopicConfiguration>>、move<Aws::S3::Model::TopicConfiguratio…
// 名称：__relocate_object_a<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
// 地址：0x301f2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::TopicConfiguration,
   Aws::S3::Model::TopicConfiguration, std::allocator<Aws::S3::Model::TopicConfiguration>
   >(Aws::S3::Model::TopicConfiguration*, Aws::S3::Model::TopicConfiguration*,
   std::allocator<Aws::S3::Model::TopicConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
               (TopicConfiguration *param_1,TopicConfiguration *param_2,allocator *param_3)

{
  type *ptVar1;
  TopicConfiguration *pTVar2;

  ptVar1 = move<Aws::S3::Model::TopicConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>>::
  construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
            (param_3,param_1,(TopicConfiguration *)ptVar1);
  pTVar2 = __addressof<Aws::S3::Model::TopicConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>>::
  destroy<Aws::S3::Model::TopicConfiguration>(param_3,pTVar2);
  return;
}
