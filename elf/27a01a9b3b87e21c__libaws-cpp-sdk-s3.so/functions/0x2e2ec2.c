// 功能：实现 _Destroy<Aws::S3::Model::Transition*>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Transition*>、_Destroy_aux<true>::__destroy<Aws::S3::Model::Transition*>，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::Transition*>
// 地址：0x2e2ec2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Transition*>(Aws::S3::Model::Transition*,
   Aws::S3::Model::Transition*) */

void std::_Destroy<Aws::S3::Model::Transition*>(Transition *param_1,Transition *param_2)

{
  _Destroy_aux<true>::__destroy<Aws::S3::Model::Transition*>(param_1,param_2);
  return;
}
