// 功能：析构 StringOutputStream 对象。
// 名称：~StringOutputStream
// 地址：0x5c940
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::StringOutputStream::~StringOutputStream() */

StringOutputStream * __thiscall
google::protobuf::io::StringOutputStream::~StringOutputStream(StringOutputStream *this)

{
  *(undefined ***)this = &PTR__StringOutputStream_000bee5c;
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
