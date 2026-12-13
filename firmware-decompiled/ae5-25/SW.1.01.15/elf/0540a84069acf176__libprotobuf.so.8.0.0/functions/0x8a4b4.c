// 功能：析构 Finder 对象。
// 名称：~Finder
// 地址：0x8a4b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Finder::~Finder() */

Finder * __thiscall google::protobuf::TextFormat::Finder::~Finder(Finder *this)

{
  ~Finder(this);
  operator_delete(this,4);
  return this;
}
