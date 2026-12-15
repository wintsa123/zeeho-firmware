// 功能：析构 GzipOutputStream 对象。
// 名称：~GzipOutputStream
// 地址：0x947b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::~GzipOutputStream() */

GzipOutputStream * __thiscall
google::protobuf::io::GzipOutputStream::~GzipOutputStream(GzipOutputStream *this)

{
  *(undefined ***)this = &PTR__GzipOutputStream_000bfc64;
  Close(this);
  if (*(void **)(this + 0x4c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x4c));
  }
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
