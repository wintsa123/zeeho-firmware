// 功能：构造 RestoreRequest 对象。
// 名称：RestoreRequest
// 地址：0x21a834
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreRequest::RestoreRequest(Aws::Utils::Xml::XmlNode const&) */

RestoreRequest * __thiscall
Aws::S3::Model::RestoreRequest::RestoreRequest(RestoreRequest *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (RestoreRequest)0x0;
  GlacierJobParameters::GlacierJobParameters((GlacierJobParameters *)(this + 8));
  this[0x10] = (RestoreRequest)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (RestoreRequest)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (RestoreRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (RestoreRequest)0x0;
  SelectParameters::SelectParameters((SelectParameters *)(this + 0x40));
  this[0x1b4] = (RestoreRequest)0x0;
  OutputLocation::OutputLocation((OutputLocation *)(this + 0x1b8));
  this[0x27c] = (RestoreRequest)0x0;
  operator=(this,param_1);
  return this;
}
