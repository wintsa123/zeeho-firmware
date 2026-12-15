// 功能：通过过程链接表转发对 google::protobuf::internal::Mutex::~Mutex 的调用。
// 名称：~Mutex
// 地址：0x1b6b4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall google::protobuf::internal::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}
