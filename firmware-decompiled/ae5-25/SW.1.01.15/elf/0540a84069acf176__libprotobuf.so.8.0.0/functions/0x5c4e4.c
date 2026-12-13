// 功能：析构 ArrayInputStream 对象。
// 名称：~ArrayInputStream
// 地址：0x5c4e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayInputStream::~ArrayInputStream() */

ArrayInputStream * __thiscall
google::protobuf::io::ArrayInputStream::~ArrayInputStream(ArrayInputStream *this)

{
  *(undefined ***)this = &PTR__ArrayInputStream_000bee20;
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
