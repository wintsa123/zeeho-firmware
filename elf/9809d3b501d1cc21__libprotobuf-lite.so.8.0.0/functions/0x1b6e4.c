// 功能：通过过程链接表转发对 google::protobuf::MessageLite::~MessageLite 的调用。
// 名称：~MessageLite
// 地址：0x1b6e4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall google::protobuf::MessageLite::~MessageLite(MessageLite *this)

{
  ~MessageLite(this);
  return;
}
