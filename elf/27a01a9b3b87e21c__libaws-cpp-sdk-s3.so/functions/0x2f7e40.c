// 功能：实现 __relocate_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocat…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TopicConfiguration> >、std::allocator<Aws::S3::Model::TopicConfiguration>>、__niter_base<Aws::S3::Model::TopicConf…
// 名称：__relocate_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
// 地址：0x2f7e40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TopicConfiguration* std::__relocate_a<Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>
   >(Aws::S3::Model::TopicConfiguration*, Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>&) */

TopicConfiguration *
std::
__relocate_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
          (TopicConfiguration *param_1,TopicConfiguration *param_2,TopicConfiguration *param_3,
          allocator *param_4)

{
  TopicConfiguration *pTVar1;
  TopicConfiguration *pTVar2;
  TopicConfiguration *pTVar3;

  pTVar1 = __niter_base<Aws::S3::Model::TopicConfiguration*>(param_1);
  pTVar2 = __niter_base<Aws::S3::Model::TopicConfiguration*>(param_2);
  pTVar3 = __niter_base<Aws::S3::Model::TopicConfiguration*>(param_3);
  pTVar1 = __relocate_a_1<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
                     (pTVar1,pTVar2,pTVar3,param_4);
  return pTVar1;
}
