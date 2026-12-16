// 功能：析构 ErrorCollector 对象。
// 名称：~ErrorCollector
// 地址：0x5fc84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector() */

ErrorCollector * __thiscall
google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector(ErrorCollector *this)

{
  ~ErrorCollector(this);
  operator_delete(this,4);
  return this;
}
