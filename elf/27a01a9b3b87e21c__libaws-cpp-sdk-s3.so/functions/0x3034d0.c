// 功能：实现 __relocate_object_a<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart,std::allocator<Aw…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CompletedPart> >、std::allocator<Aws::S3::Model::CompletedPart>>、move<Aws::S3::Model::CompletedPart&>、construct<A…
// 名称：__relocate_object_a<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
// 地址：0x3034d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::CompletedPart, Aws::S3::Model::CompletedPart,
   std::allocator<Aws::S3::Model::CompletedPart> >(Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*, std::allocator<Aws::S3::Model::CompletedPart>&) */

void std::
     __relocate_object_a<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
               (CompletedPart *param_1,CompletedPart *param_2,allocator *param_3)

{
  type *ptVar1;
  CompletedPart *pCVar2;

  ptVar1 = move<Aws::S3::Model::CompletedPart&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::
  construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
            (param_3,param_1,(CompletedPart *)ptVar1);
  pCVar2 = __addressof<Aws::S3::Model::CompletedPart>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::
  destroy<Aws::S3::Model::CompletedPart>(param_3,pCVar2);
  return;
}
