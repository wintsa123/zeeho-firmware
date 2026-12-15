// 功能：实现 __destroy<Aws::S3::Model::IntelligentTieringConfiguration*>：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::IntelligentTieringConfiguration>、_Destroy<Aws::S3::Model::IntelligentTieringConfiguration>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::IntelligentTieringConfiguration*>
// 地址：0x2f1cac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::IntelligentTieringConfiguration*>(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::IntelligentTieringConfiguration*>
               (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2)

{
  IntelligentTieringConfiguration *pIVar1;
  IntelligentTieringConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xc0) {
    pIVar1 = __addressof<Aws::S3::Model::IntelligentTieringConfiguration>(local_c);
    _Destroy<Aws::S3::Model::IntelligentTieringConfiguration>(pIVar1);
  }
  return;
}
