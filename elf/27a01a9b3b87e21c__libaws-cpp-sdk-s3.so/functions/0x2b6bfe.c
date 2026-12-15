// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2b6bfe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Client::AWSError<Aws::S3::S3Errors> const&)>::~function() */

function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> * __thiscall
std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::~function
          (function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
