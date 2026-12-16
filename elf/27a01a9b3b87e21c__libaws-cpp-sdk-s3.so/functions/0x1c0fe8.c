// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x1c0fe8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::~function
          (function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *this)

{
  ~function(this);
  return;
}
