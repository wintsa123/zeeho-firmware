// 功能：构造 MetadataEntry 对象。
// 名称：MetadataEntry
// 地址：0x20147e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetadataEntry::MetadataEntry(Aws::Utils::Xml::XmlNode const&) */

MetadataEntry * __thiscall
Aws::S3::Model::MetadataEntry::MetadataEntry(MetadataEntry *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (MetadataEntry)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (MetadataEntry)0x0;
  operator=(this,param_1);
  return this;
}
