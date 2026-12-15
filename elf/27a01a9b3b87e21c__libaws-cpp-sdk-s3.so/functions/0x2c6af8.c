// 功能：构造 InventoryFilter 对象。
// 名称：InventoryFilter
// 地址：0x2c6af8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryFilter::InventoryFilter(Aws::S3::Model::InventoryFilter&&) */

InventoryFilter * __thiscall
Aws::S3::Model::InventoryFilter::InventoryFilter(InventoryFilter *this,InventoryFilter *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  return this;
}
