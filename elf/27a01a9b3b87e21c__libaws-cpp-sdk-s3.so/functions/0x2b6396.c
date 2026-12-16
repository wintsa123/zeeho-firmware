// 功能：析构 OutputLocation 对象。
// 名称：~OutputLocation
// 地址：0x2b6396
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OutputLocation::~OutputLocation() */

OutputLocation * __thiscall Aws::S3::Model::OutputLocation::~OutputLocation(OutputLocation *this)

{
  S3Location::~S3Location((S3Location *)this);
  return this;
}
