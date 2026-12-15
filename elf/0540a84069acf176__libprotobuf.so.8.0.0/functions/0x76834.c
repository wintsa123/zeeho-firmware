// 功能：析构 MethodOptions 对象。
// 名称：~MethodOptions
// 地址：0x76834
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodOptions::~MethodOptions() */

MethodOptions * __thiscall google::protobuf::MethodOptions::~MethodOptions(MethodOptions *this)

{
  ~MethodOptions(this);
  operator_delete(this,0x38);
  return this;
}
