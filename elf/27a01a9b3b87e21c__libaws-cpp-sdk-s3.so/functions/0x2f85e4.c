// 功能：实现 __relocate_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Mode…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectPart> >、std::allocator<Aws::S3::Model::ObjectPart>>、__niter_base<Aws::S3::Model::ObjectPart*>。
// 名称：__relocate_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
// 地址：0x2f85e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectPart* std::__relocate_a<Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart*, std::allocator<Aws::S3::Model::ObjectPart>
   >(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*,
   std::allocator<Aws::S3::Model::ObjectPart>&) */

ObjectPart *
std::
__relocate_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
          (ObjectPart *param_1,ObjectPart *param_2,ObjectPart *param_3,allocator *param_4)

{
  ObjectPart *pOVar1;
  ObjectPart *pOVar2;
  ObjectPart *pOVar3;

  pOVar1 = __niter_base<Aws::S3::Model::ObjectPart*>(param_1);
  pOVar2 = __niter_base<Aws::S3::Model::ObjectPart*>(param_2);
  pOVar3 = __niter_base<Aws::S3::Model::ObjectPart*>(param_3);
  pOVar1 = __relocate_a_1<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
                     (pOVar1,pOVar2,pOVar3,param_4);
  return pOVar1;
}
