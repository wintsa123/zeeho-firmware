// 功能：实现 __destroy<Aws::S3::Model::Part*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Part*>、__addressof<Aws::S3::Model::Part>、_Destroy<Aws::S3::Model::Part>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::Part*>
// 地址：0x2f2dc6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Part*>(Aws::S3::Model::Part*,
   Aws::S3::Model::Part*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Part*>(Part *param_1,Part *param_2)

{
  Part *pPVar1;
  Part *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xb8) {
    pPVar1 = __addressof<Aws::S3::Model::Part>(local_c);
    _Destroy<Aws::S3::Model::Part>(pPVar1);
  }
  return;
}
