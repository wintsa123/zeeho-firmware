// 功能：实现 __destroy<Aws::S3::Model::Tag*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Tag*>、__addressof<Aws::S3::Model::Tag>、_Destroy<Aws::S3::Model::Tag>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::Tag*>
// 地址：0x2ef668
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Tag*>(Aws::S3::Model::Tag*,
   Aws::S3::Model::Tag*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Tag*>(Tag *param_1,Tag *param_2)

{
  Tag *pTVar1;
  Tag *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x38) {
    pTVar1 = __addressof<Aws::S3::Model::Tag>(local_c);
    _Destroy<Aws::S3::Model::Tag>(pTVar1);
  }
  return;
}
