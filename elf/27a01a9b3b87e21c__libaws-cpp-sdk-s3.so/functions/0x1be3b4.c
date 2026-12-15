// 功能：通过过程链接表转发对 std::__future_base::_Result::~_Result 的调用。
// 名称：~_Result
// 地址：0x1be3b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::~_Result(_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this)

{
  ~_Result(this);
  return;
}
