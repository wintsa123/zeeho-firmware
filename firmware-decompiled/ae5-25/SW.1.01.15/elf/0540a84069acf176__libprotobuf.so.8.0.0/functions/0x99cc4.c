// 功能：功能未能确认；可见对 TryConsumeEndOfDeclaration、TryConsume 的调用。
// 名称：SkipStatement
// 地址：0x99cc4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::SkipStatement() */

void __thiscall google::protobuf::compiler::Parser::SkipStatement(Parser *this)

{
  int iVar1;

  iVar1 = **(int **)this;
  do {
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 == 6) {
      iVar1 = TryConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = TryConsume((char *)this);
      if (iVar1 != 0) {
        iVar1 = **(int **)this;
        if (iVar1 == 1) {
          return;
        }
        do {
          if (iVar1 == 6) {
            iVar1 = TryConsumeEndOfDeclaration(this,"}",(LocationRecorder *)0x0);
            if (iVar1 != 0) {
              return;
            }
            iVar1 = TryConsume((char *)this);
            if (iVar1 != 0) {
              SkipRestOfBlock(this);
            }
          }
          io::Tokenizer::Next(*(Tokenizer **)this);
          iVar1 = **(int **)this;
        } while (iVar1 != 1);
        return;
      }
      iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
      if (iVar1 == 0) {
        return;
      }
    }
    io::Tokenizer::Next(*(Tokenizer **)this);
    iVar1 = **(int **)this;
  } while( true );
}
