// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::S3::Model::Part*>
// 地址：0x1b4e98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Part*>(Part *param_1,Part *param_2)

{
  __destroy<Aws::S3::Model::Part*>(param_1,param_2);
  return;
}
