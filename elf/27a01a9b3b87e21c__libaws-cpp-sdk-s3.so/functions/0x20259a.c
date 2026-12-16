// 功能：构造 MultipartUpload 对象。
// 名称：MultipartUpload
// 地址：0x20259a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MultipartUpload::MultipartUpload(Aws::Utils::Xml::XmlNode const&) */

MultipartUpload * __thiscall
Aws::S3::Model::MultipartUpload::MultipartUpload(MultipartUpload *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (MultipartUpload)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (MultipartUpload)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x38));
  this[0x48] = (MultipartUpload)0x0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (MultipartUpload)0x0;
  Owner::Owner((Owner *)(this + 0x54));
  this[0x8c] = (MultipartUpload)0x0;
  Initiator::Initiator((Initiator *)(this + 0x90));
  this[200] = (MultipartUpload)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd0] = (MultipartUpload)0x0;
  operator=(this,param_1);
  return this;
}
