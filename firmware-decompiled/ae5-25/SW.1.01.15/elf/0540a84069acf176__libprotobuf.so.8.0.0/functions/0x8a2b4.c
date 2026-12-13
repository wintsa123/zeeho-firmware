// 功能：析构 RpcController 对象。
// 名称：~RpcController
// 地址：0x8a2b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RpcController::~RpcController() */

RpcController * __thiscall google::protobuf::RpcController::~RpcController(RpcController *this)

{
  ~RpcController(this);
  operator_delete(this,4);
  return this;
}
