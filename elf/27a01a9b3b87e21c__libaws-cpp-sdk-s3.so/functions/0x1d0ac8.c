// 功能：构造 CommonPrefix 对象。
// 名称：CommonPrefix
// 地址：0x1d0ac8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CommonPrefix::CommonPrefix(Aws::Utils::Xml::XmlNode const&) */

CommonPrefix * __thiscall
Aws::S3::Model::CommonPrefix::CommonPrefix(CommonPrefix *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (CommonPrefix)0x0;
  operator=(this,param_1);
  return this;
}
