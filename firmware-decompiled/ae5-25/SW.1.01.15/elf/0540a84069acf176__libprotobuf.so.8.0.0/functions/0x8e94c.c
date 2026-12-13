// 功能：析构 TextGenerator 对象。
// 名称：~TextGenerator
// 地址：0x8e94c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::TextGenerator::~TextGenerator() */

TextGenerator * __thiscall
google::protobuf::TextFormat::Printer::TextGenerator::~TextGenerator(TextGenerator *this)

{
  if ((this[0xd] == (TextGenerator)0x0) && (0 < *(int *)(this + 8))) {
    (**(code **)(**(int **)this + 0xc))();
  }
  if (*(TextGenerator **)(this + 0x10) != this + 0x18) {
    operator_delete(*(TextGenerator **)(this + 0x10));
  }
  return this;
}
