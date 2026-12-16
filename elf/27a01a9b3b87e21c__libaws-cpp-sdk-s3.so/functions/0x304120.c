// 功能：实现 __relocate_object_a<Aws::S3::Model::Rule,Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Rule> >、std::allocator<Aws::S3::Model::Rule>>、move<Aws::S3::Model::Rule&>、construct<Aws::S3::Model::Rule,Aws::S…
// 名称：__relocate_object_a<Aws::S3::Model::Rule,Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
// 地址：0x304120
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::Rule, Aws::S3::Model::Rule,
   std::allocator<Aws::S3::Model::Rule> >(Aws::S3::Model::Rule*, Aws::S3::Model::Rule*,
   std::allocator<Aws::S3::Model::Rule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::Rule,Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
               (Rule *param_1,Rule *param_2,allocator *param_3)

{
  type *ptVar1;
  Rule *pRVar2;

  ptVar1 = move<Aws::S3::Model::Rule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Rule>>::
  construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>(param_3,param_1,(Rule *)ptVar1);
  pRVar2 = __addressof<Aws::S3::Model::Rule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Rule>>::destroy<Aws::S3::Model::Rule>
            (param_3,pRVar2);
  return;
}
