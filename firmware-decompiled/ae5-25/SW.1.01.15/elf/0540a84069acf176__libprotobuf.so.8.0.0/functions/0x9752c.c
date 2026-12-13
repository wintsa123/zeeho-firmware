// 功能：析构 ConcatenatingInputStream 对象。
// 名称：~ConcatenatingInputStream
// 地址：0x9752c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ConcatenatingInputStream::~ConcatenatingInputStream() */

ConcatenatingInputStream * __thiscall
google::protobuf::io::ConcatenatingInputStream::~ConcatenatingInputStream
          (ConcatenatingInputStream *this)

{
  *(undefined ***)this = &PTR__ConcatenatingInputStream_000bfde8;
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
