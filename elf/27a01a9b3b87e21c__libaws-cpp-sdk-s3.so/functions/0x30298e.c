// 功能：实现 __relocate_object_a<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix,std::allocator<Aws:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CommonPrefix> >、std::allocator<Aws::S3::Model::CommonPrefix>>、move<Aws::S3::Model::CommonPrefix&>、construct<Aws:…
// 名称：__relocate_object_a<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
// 地址：0x30298e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::CommonPrefix, Aws::S3::Model::CommonPrefix,
   std::allocator<Aws::S3::Model::CommonPrefix> >(Aws::S3::Model::CommonPrefix*,
   Aws::S3::Model::CommonPrefix*, std::allocator<Aws::S3::Model::CommonPrefix>&) */

void std::
     __relocate_object_a<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
               (CommonPrefix *param_1,CommonPrefix *param_2,allocator *param_3)

{
  type *ptVar1;
  CommonPrefix *pCVar2;

  ptVar1 = move<Aws::S3::Model::CommonPrefix&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::
  construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
            (param_3,param_1,(CommonPrefix *)ptVar1);
  pCVar2 = __addressof<Aws::S3::Model::CommonPrefix>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::
  destroy<Aws::S3::Model::CommonPrefix>(param_3,pCVar2);
  return;
}
