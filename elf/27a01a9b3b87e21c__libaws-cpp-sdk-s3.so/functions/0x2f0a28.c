// 功能：实现 __destroy<Aws::S3::Model::TopicConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::TopicConfiguration*>、__addressof<Aws::S3::Model::TopicConfiguration>、_Destroy<Aws::S3::Model::TopicConfiguration>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::TopicConfiguration*>
// 地址：0x2f0a28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::TopicConfiguration*>(Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::TopicConfiguration*>
               (TopicConfiguration *param_1,TopicConfiguration *param_2)

{
  TopicConfiguration *pTVar1;
  TopicConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x60) {
    pTVar1 = __addressof<Aws::S3::Model::TopicConfiguration>(local_c);
    _Destroy<Aws::S3::Model::TopicConfiguration>(pTVar1);
  }
  return;
}
