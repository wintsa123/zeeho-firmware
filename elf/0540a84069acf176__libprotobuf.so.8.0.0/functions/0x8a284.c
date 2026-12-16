// 功能：析构 Service 对象。
// 名称：~Service
// 地址：0x8a284
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Service::~Service() */

Service * __thiscall google::protobuf::Service::~Service(Service *this)

{
  ~Service(this);
  operator_delete(this,4);
  return this;
}
