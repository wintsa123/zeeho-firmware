// 功能：构造 InventoryFilter 对象。
// 名称：InventoryFilter
// 地址：0x1f4f6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryFilter::InventoryFilter(Aws::Utils::Xml::XmlNode const&) */

InventoryFilter * __thiscall
Aws::S3::Model::InventoryFilter::InventoryFilter(InventoryFilter *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (InventoryFilter)0x0;
  operator=(this,param_1);
  return this;
}
