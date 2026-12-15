// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x1bd364
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::~function
          (function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *this)

{
  ~function(this);
  return;
}
