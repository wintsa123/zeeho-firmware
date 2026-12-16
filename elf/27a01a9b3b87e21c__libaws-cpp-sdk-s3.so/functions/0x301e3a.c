// 功能：实现 __relocate_object_a<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule,std::allocator<Aws::S3:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::FilterRule> >、std::allocator<Aws::S3::Model::FilterRule>>、move<Aws::S3::Model::FilterRule&>、construct<Aws::S3::M…
// 名称：__relocate_object_a<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
// 地址：0x301e3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::FilterRule, Aws::S3::Model::FilterRule,
   std::allocator<Aws::S3::Model::FilterRule> >(Aws::S3::Model::FilterRule*,
   Aws::S3::Model::FilterRule*, std::allocator<Aws::S3::Model::FilterRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
               (FilterRule *param_1,FilterRule *param_2,allocator *param_3)

{
  type *ptVar1;
  FilterRule *pFVar2;

  ptVar1 = move<Aws::S3::Model::FilterRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::
  construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
            (param_3,param_1,(FilterRule *)ptVar1);
  pFVar2 = __addressof<Aws::S3::Model::FilterRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::destroy<Aws::S3::Model::FilterRule>
            (param_3,pFVar2);
  return;
}
