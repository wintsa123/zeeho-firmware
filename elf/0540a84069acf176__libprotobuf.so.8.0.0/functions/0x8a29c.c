// 功能：析构 RpcChannel 对象。
// 名称：~RpcChannel
// 地址：0x8a29c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RpcChannel::~RpcChannel() */

RpcChannel * __thiscall google::protobuf::RpcChannel::~RpcChannel(RpcChannel *this)

{
  ~RpcChannel(this);
  operator_delete(this,4);
  return this;
}
