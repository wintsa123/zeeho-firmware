// 功能：析构 Tokenizer 对象。
// 名称：~Tokenizer
// 地址：0x954f4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::~Tokenizer() */

Tokenizer * __thiscall google::protobuf::io::Tokenizer::~Tokenizer(Tokenizer *this)

{
  if (*(int *)(this + 100) < *(int *)(this + 0x60)) {
    (**(code **)(**(int **)(this + 0x50) + 0xc))
              (*(int **)(this + 0x50),*(int *)(this + 0x60) - *(int *)(this + 100));
  }
  if (*(Tokenizer **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(Tokenizer **)(this + 0x2c));
  }
  if (*(Tokenizer **)(this + 4) != this + 0xc) {
    operator_delete(*(Tokenizer **)(this + 4));
  }
  return this;
}
