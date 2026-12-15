// 功能：实现 __destroy<Aws::S3::Model::Object*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Object*>、__addressof<Aws::S3::Model::Object>、_Destroy<Aws::S3::Model::Object>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::Object*>
// 地址：0x2f2b8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Object*>(Aws::S3::Model::Object*,
   Aws::S3::Model::Object*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Object*>(Object *param_1,Object *param_2)

{
  Object *pOVar1;
  Object *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xd8) {
    pOVar1 = __addressof<Aws::S3::Model::Object>(local_c);
    _Destroy<Aws::S3::Model::Object>(pOVar1);
  }
  return;
}
