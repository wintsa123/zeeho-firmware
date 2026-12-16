// 功能：构造 Tokenizer 对象。
// 名称：Tokenizer
// 地址：0x9563c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::Tokenizer(google::protobuf::io::ZeroCopyInputStream*,
   google::protobuf::io::ErrorCollector*) */

Tokenizer * __thiscall
google::protobuf::io::Tokenizer::Tokenizer
          (Tokenizer *this,ZeroCopyInputStream *param_1,ErrorCollector *param_2)

{
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(ZeroCopyInputStream **)(this + 0x50) = param_1;
  *(ErrorCollector **)(this + 0x54) = param_2;
  *(Tokenizer **)(this + 4) = this + 0xc;
  *(Tokenizer **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (Tokenizer)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (Tokenizer)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (Tokenizer)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x7c] = (Tokenizer)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)this = 0;
  Refresh(this);
  return this;
}
