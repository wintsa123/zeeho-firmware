// 功能：通过过程链接表转发对 std::packaged_task::~packaged_task 的调用。
// 名称：~packaged_task
// 地址：0x1c6c40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
~packaged_task(packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>
               *this)

{
  ~packaged_task(this);
  return;
}
