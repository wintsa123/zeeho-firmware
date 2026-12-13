// 功能：析构 LimitingInputStream 对象。
// 名称：~LimitingInputStream
// 地址：0x9754c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::~LimitingInputStream() */

LimitingInputStream * __thiscall
google::protobuf::io::LimitingInputStream::~LimitingInputStream(LimitingInputStream *this)

{
  *(undefined ***)this = &PTR__LimitingInputStream_000bfe08;
  if (*(int *)(this + 0xc) < 0) {
    (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),-*(int *)(this + 8));
  }
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
