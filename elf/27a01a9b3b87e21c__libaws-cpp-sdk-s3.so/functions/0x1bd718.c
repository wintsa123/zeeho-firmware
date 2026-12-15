// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x1bd718
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::operator()
          (function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *this,
          SelectObjectContentInitialResponse *param_1)

{
  operator()(this,param_1);
  return;
}
