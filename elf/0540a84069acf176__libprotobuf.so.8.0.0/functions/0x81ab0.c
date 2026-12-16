// 功能：析构 DynamicMessageFactory 对象。
// 名称：~DynamicMessageFactory
// 地址：0x81ab0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessageFactory::~DynamicMessageFactory() */

DynamicMessageFactory * __thiscall
google::protobuf::DynamicMessageFactory::~DynamicMessageFactory(DynamicMessageFactory *this)

{
  ~DynamicMessageFactory(this);
  operator_delete(this,0x14);
  return this;
}
