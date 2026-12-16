// 功能：通过过程链接表转发对 google::protobuf::internal::scoped_ptr::~scoped_ptr 的调用。
// 名称：~scoped_ptr
// 地址：0x51474
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::internal::scoped_ptr<google::protobuf::DynamicMessageFactory::PrototypeMap>::
~scoped_ptr(scoped_ptr<google::protobuf::DynamicMessageFactory::PrototypeMap> *this)

{
  ~scoped_ptr(this);
  return;
}
