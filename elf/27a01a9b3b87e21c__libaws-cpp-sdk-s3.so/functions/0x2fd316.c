// 功能：实现 __relocate_a_1<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::alloc…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::QueueConfiguration> >、std::allocator<Aws::S3::Model::QueueConfiguration>>、__addressof<Aws::S3::Model::QueueConfi…
// 名称：__relocate_a_1<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
// 地址：0x2fd316
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::QueueConfiguration* std::__relocate_a_1<Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>
   >(Aws::S3::Model::QueueConfiguration*, Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>&) */

QueueConfiguration *
std::
__relocate_a_1<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
          (QueueConfiguration *param_1,QueueConfiguration *param_2,QueueConfiguration *param_3,
          allocator *param_4)

{
  QueueConfiguration *pQVar1;
  QueueConfiguration *pQVar2;
  QueueConfiguration *local_1c;
  QueueConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x60) {
    pQVar1 = __addressof<Aws::S3::Model::QueueConfiguration>(local_14);
    pQVar2 = __addressof<Aws::S3::Model::QueueConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
              (pQVar1,pQVar2,param_4);
    local_14 = local_14 + 0x60;
  }
  return local_14;
}
