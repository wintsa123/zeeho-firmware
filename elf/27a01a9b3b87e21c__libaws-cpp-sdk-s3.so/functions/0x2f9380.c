// 功能：实现 __relocate_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Part> >、std::allocator<Aws::S3::Model::Part>>、__niter_base<Aws::S3::Model::Part*>。
// 名称：__relocate_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
// 地址：0x2f9380
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Part* std::__relocate_a<Aws::S3::Model::Part*, Aws::S3::Model::Part*,
   std::allocator<Aws::S3::Model::Part> >(Aws::S3::Model::Part*, Aws::S3::Model::Part*,
   Aws::S3::Model::Part*, std::allocator<Aws::S3::Model::Part>&) */

Part * std::
       __relocate_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *pPVar3;

  pPVar1 = __niter_base<Aws::S3::Model::Part*>(param_1);
  pPVar2 = __niter_base<Aws::S3::Model::Part*>(param_2);
  pPVar3 = __niter_base<Aws::S3::Model::Part*>(param_3);
  pPVar1 = __relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                     (pPVar1,pPVar2,pPVar3,param_4);
  return pPVar1;
}
