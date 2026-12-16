// 功能：实现 __relocate_a_1<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CompletedPart> >、std::allocator<Aws::S3::Model::CompletedPart>>、__addressof<Aws::S3::Model::CompletedPart>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
// 地址：0x2fedfe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CompletedPart* std::__relocate_a_1<Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*, std::allocator<Aws::S3::Model::CompletedPart>
   >(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*,
   std::allocator<Aws::S3::Model::CompletedPart>&) */

CompletedPart *
std::
__relocate_a_1<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
          (CompletedPart *param_1,CompletedPart *param_2,CompletedPart *param_3,allocator *param_4)

{
  CompletedPart *pCVar1;
  CompletedPart *pCVar2;
  CompletedPart *local_1c;
  CompletedPart *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x94) {
    pCVar1 = __addressof<Aws::S3::Model::CompletedPart>(local_14);
    pCVar2 = __addressof<Aws::S3::Model::CompletedPart>(local_1c);
    __relocate_object_a<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
              (pCVar1,pCVar2,param_4);
    local_14 = local_14 + 0x94;
  }
  return local_14;
}
