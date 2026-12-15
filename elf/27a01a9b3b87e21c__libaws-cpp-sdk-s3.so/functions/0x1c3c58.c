// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x1c3c58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
::function(function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
           *this,function *param_1)

{
  function(this,param_1);
  return;
}
