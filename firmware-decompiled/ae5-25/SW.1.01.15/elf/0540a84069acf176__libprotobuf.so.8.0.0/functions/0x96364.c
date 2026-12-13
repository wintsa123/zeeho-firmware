// 功能：功能未能确认；可见对 NextChar、std::__cxx11::string::_M_replace 的调用。
// 名称：TryConsumeCommentStart
// 地址：0x96364
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::TryConsumeCommentStart() */

undefined4 __thiscall google::protobuf::io::Tokenizer::TryConsumeCommentStart(Tokenizer *this)

{
  if (*(int *)(this + 0x80) == 0) {
    if (this[0x58] == (Tokenizer)0x2f) {
      NextChar(this);
      if (this[0x58] != (Tokenizer)0x2f) {
        if (this[0x58] == (Tokenizer)0x2a) {
          NextChar(this);
          return 1;
        }
        *(undefined4 *)this = 6;
        std::__cxx11::string::_M_replace((uint)(this + 4),0,*(char **)(this + 8),0xa4b6c);
        *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x6c);
        *(int *)(this + 0x20) = *(int *)(this + 0x70) + -1;
        *(int *)(this + 0x24) = *(int *)(this + 0x70);
        return 2;
      }
LAB_0009638a:
      NextChar(this);
      return 0;
    }
  }
  else if ((*(int *)(this + 0x80) == 1) && (this[0x58] == (Tokenizer)0x23)) goto LAB_0009638a;
  return 3;
}
