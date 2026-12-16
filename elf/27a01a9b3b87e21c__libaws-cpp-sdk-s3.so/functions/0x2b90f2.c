// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2b90f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::S3Client const*, Aws::S3::Model::GetObjectRequest const&,
   Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult, Aws::S3::S3Error>,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)>::~function() */

function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
* __thiscall
std::
function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
::~function(function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
