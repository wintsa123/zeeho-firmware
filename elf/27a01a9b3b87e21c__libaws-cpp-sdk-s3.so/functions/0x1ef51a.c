// 功能：构造 GlacierJobParameters 对象。
// 名称：GlacierJobParameters
// 地址：0x1ef51a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GlacierJobParameters::GlacierJobParameters(Aws::Utils::Xml::XmlNode const&) */

GlacierJobParameters * __thiscall
Aws::S3::Model::GlacierJobParameters::GlacierJobParameters
          (GlacierJobParameters *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (GlacierJobParameters)0x0;
  operator=(this,param_1);
  return this;
}
