// 功能：析构 LimitingInputStream 对象。
// 名称：~LimitingInputStream
// 地址：0x9759c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::~LimitingInputStream() */

LimitingInputStream * __thiscall
google::protobuf::io::LimitingInputStream::~LimitingInputStream(LimitingInputStream *this)

{
  ~LimitingInputStream(this);
  operator_delete(this,0x10);
  return this;
}
