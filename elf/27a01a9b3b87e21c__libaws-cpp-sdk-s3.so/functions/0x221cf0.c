// 功能：构造 Tagging 对象。
// 名称：Tagging
// 地址：0x221cf0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tagging::Tagging(Aws::Utils::Xml::XmlNode const&) */

Tagging * __thiscall Aws::S3::Model::Tagging::Tagging(Tagging *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)this);
  this[0xc] = (Tagging)0x0;
  operator=(this,param_1);
  return this;
}
