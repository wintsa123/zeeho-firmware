// 功能：析构 ServiceDescriptorProto 对象。
// 名称：~ServiceDescriptorProto
// 地址：0x757f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto() */

ServiceDescriptorProto * __thiscall
google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto(ServiceDescriptorProto *this)

{
  ~ServiceDescriptorProto(this);
  operator_delete(this,0x28);
  return this;
}
