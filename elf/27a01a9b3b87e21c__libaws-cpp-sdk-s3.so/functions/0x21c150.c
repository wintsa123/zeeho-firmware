// 功能：构造 S3Location 对象。
// 名称：S3Location
// 地址：0x21c150
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3Location::S3Location(Aws::Utils::Xml::XmlNode const&) */

S3Location * __thiscall Aws::S3::Model::S3Location::S3Location(S3Location *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (S3Location)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (S3Location)0x0;
  Encryption::Encryption((Encryption *)(this + 0x38));
  this[0x78] = (S3Location)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (S3Location)0x0;
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x84));
  this[0x90] = (S3Location)0x0;
  Tagging::Tagging((Tagging *)(this + 0x94));
  this[0xa4] = (S3Location)0x0;
  std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::vector
            ((vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *)
             (this + 0xa8));
  this[0xb4] = (S3Location)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (S3Location)0x0;
  operator=(this,param_1);
  return this;
}
