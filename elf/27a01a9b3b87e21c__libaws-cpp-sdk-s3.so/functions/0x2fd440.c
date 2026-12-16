// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::La…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::LambdaFunctionConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*>
// 地址：0x2fd440
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LambdaFunctionConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   Aws::S3::Model::LambdaFunctionConfiguration*>(std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   Aws::S3::Model::LambdaFunctionConfiguration*) */

LambdaFunctionConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*>
          (undefined4 param_1,undefined4 param_2,LambdaFunctionConfiguration *param_3)

{
  bool bVar1;
  LambdaFunctionConfiguration *pLVar2;
  LambdaFunctionConfiguration *pLVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  LambdaFunctionConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pLVar2 = __addressof<Aws::S3::Model::LambdaFunctionConfiguration>(local_14);
    pLVar3 = (LambdaFunctionConfiguration *)
             move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*> *)local_1c);
    _Construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
              (pLVar2,pLVar3);
    move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*> *)local_1c);
    local_14 = local_14 + 0x60;
  }
  return local_14;
}
