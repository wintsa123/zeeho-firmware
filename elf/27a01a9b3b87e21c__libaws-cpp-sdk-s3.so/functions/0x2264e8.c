// 功能：构造 VersioningConfiguration 对象。
// 名称：VersioningConfiguration
// 地址：0x2264e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::VersioningConfiguration::VersioningConfiguration() */

VersioningConfiguration * __thiscall
Aws::S3::Model::VersioningConfiguration::VersioningConfiguration(VersioningConfiguration *this)

{
  *(undefined4 *)this = 0;
  this[4] = (VersioningConfiguration)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (VersioningConfiguration)0x0;
  return this;
}
