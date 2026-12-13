// 功能：析构 GzipInputStream 对象。
// 名称：~GzipInputStream
// 地址：0x942d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::~GzipInputStream() */

GzipInputStream * __thiscall
google::protobuf::io::GzipInputStream::~GzipInputStream(GzipInputStream *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__GzipInputStream_000bfc44;
  operator_delete(*(void **)(this + 0x48));
  uVar1 = inflateEnd(this + 0xc);
  *(undefined4 *)(this + 0x44) = uVar1;
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
