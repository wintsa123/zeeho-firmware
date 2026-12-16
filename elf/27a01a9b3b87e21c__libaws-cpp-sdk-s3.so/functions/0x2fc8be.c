// 功能：实现 __relocate_a_1<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CORSRule> >、std::allocator<Aws::S3::Model::CORSRule>>、__addressof<Aws::S3::Model::CORSRule>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
// 地址：0x2fc8be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CORSRule* std::__relocate_a_1<Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*, std::allocator<Aws::S3::Model::CORSRule> >(Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*, std::allocator<Aws::S3::Model::CORSRule>&)
    */

CORSRule *
std::
__relocate_a_1<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
          (CORSRule *param_1,CORSRule *param_2,CORSRule *param_3,allocator *param_4)

{
  CORSRule *pCVar1;
  CORSRule *pCVar2;
  CORSRule *local_1c;
  CORSRule *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 100) {
    pCVar1 = __addressof<Aws::S3::Model::CORSRule>(local_14);
    pCVar2 = __addressof<Aws::S3::Model::CORSRule>(local_1c);
    __relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
              (pCVar1,pCVar2,param_4);
    local_14 = local_14 + 100;
  }
  return local_14;
}
