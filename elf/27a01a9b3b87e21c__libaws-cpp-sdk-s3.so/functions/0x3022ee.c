// 功能：实现 __relocate_object_a<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule,std::allocator<Aws::S…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::RoutingRule> >、std::allocator<Aws::S3::Model::RoutingRule>>、move<Aws::S3::Model::RoutingRule&>、construct<Aws::S3…
// 名称：__relocate_object_a<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
// 地址：0x3022ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::RoutingRule, Aws::S3::Model::RoutingRule,
   std::allocator<Aws::S3::Model::RoutingRule> >(Aws::S3::Model::RoutingRule*,
   Aws::S3::Model::RoutingRule*, std::allocator<Aws::S3::Model::RoutingRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
               (RoutingRule *param_1,RoutingRule *param_2,allocator *param_3)

{
  type *ptVar1;
  RoutingRule *pRVar2;

  ptVar1 = move<Aws::S3::Model::RoutingRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::
  construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
            (param_3,param_1,(RoutingRule *)ptVar1);
  pRVar2 = __addressof<Aws::S3::Model::RoutingRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::
  destroy<Aws::S3::Model::RoutingRule>(param_3,pRVar2);
  return;
}
