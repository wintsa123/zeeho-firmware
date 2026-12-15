// 功能：实现 __destroy<Aws::S3::Model::CORSRule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CORSRule*>、__addressof<Aws::S3::Model::CORSRule>、_Destroy<Aws::S3::Model::CORSRule>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::CORSRule*>
// 地址：0x2ef8ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CORSRule*>(Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CORSRule*>
               (CORSRule *param_1,CORSRule *param_2)

{
  CORSRule *pCVar1;
  CORSRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 100) {
    pCVar1 = __addressof<Aws::S3::Model::CORSRule>(local_c);
    _Destroy<Aws::S3::Model::CORSRule>(pCVar1);
  }
  return;
}
