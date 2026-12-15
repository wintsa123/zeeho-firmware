// 功能：实现 ConsumeLineComment：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::ConsumeLineComment、NextChar、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：ConsumeLineComment
// 地址：0x95f98
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::ConsumeLineComment(std::__cxx11::string*) */

void __thiscall google::protobuf::io::Tokenizer::ConsumeLineComment(Tokenizer *this,string *param_1)

{
  int iVar1;
  Tokenizer TVar2;

  if (param_1 != (string *)0x0) {
    *(string **)(this + 0x74) = param_1;
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 100);
  }
  TVar2 = this[0x58];
  if (TVar2 != (Tokenizer)0x0 && TVar2 != (Tokenizer)0xa) {
    do {
      NextChar(this);
      TVar2 = this[0x58];
    } while (TVar2 != (Tokenizer)0xa && TVar2 != (Tokenizer)0x0);
  }
  if (TVar2 == (Tokenizer)0xa) {
    NextChar(this);
  }
  if (param_1 != (string *)0x0) {
    iVar1 = *(int *)(this + 0x78);
    if (*(int *)(this + 100) == iVar1) {
      *(undefined4 *)(this + 0x74) = 0;
      *(undefined4 *)(this + 0x78) = 0xffffffff;
    }
    else {
      if (0x3fffffffU - *(int *)(*(char **)(this + 0x74) + 4) < (uint)(*(int *)(this + 100) - iVar1)
         ) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append(*(char **)(this + 0x74),iVar1 + *(int *)(this + 0x5c));
      *(undefined4 *)(this + 0x74) = 0;
      *(undefined4 *)(this + 0x78) = 0xffffffff;
    }
  }
  return;
}
