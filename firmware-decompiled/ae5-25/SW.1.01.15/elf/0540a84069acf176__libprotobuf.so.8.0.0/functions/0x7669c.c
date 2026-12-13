// 功能：析构 ServiceOptions 对象。
// 名称：~ServiceOptions
// 地址：0x7669c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::~ServiceOptions() */

ServiceOptions * __thiscall google::protobuf::ServiceOptions::~ServiceOptions(ServiceOptions *this)

{
  ~ServiceOptions(this);
  operator_delete(this,0x38);
  return this;
}
