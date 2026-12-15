// 功能：实现 __relocate_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocat…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::QueueConfiguration> >、std::allocator<Aws::S3::Model::QueueConfiguration>>、__niter_base<Aws::S3::Model::QueueConf…
// 名称：__relocate_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
// 地址：0x2f7fcc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::QueueConfiguration* std::__relocate_a<Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>
   >(Aws::S3::Model::QueueConfiguration*, Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>&) */

QueueConfiguration *
std::
__relocate_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
          (QueueConfiguration *param_1,QueueConfiguration *param_2,QueueConfiguration *param_3,
          allocator *param_4)

{
  QueueConfiguration *pQVar1;
  QueueConfiguration *pQVar2;
  QueueConfiguration *pQVar3;

  pQVar1 = __niter_base<Aws::S3::Model::QueueConfiguration*>(param_1);
  pQVar2 = __niter_base<Aws::S3::Model::QueueConfiguration*>(param_2);
  pQVar3 = __niter_base<Aws::S3::Model::QueueConfiguration*>(param_3);
  pQVar1 = __relocate_a_1<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
                     (pQVar1,pQVar2,pQVar3,param_4);
  return pQVar1;
}
