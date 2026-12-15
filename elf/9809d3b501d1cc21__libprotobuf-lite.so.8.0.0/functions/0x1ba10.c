// 功能：析构 FatalException 对象。
// 名称：~FatalException
// 地址：0x1ba10
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FatalException::~FatalException() */

FatalException * __thiscall google::protobuf::FatalException::~FatalException(FatalException *this)

{
  ~FatalException(this);
  operator_delete(this,0x24);
  return this;
}
