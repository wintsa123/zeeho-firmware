// 功能：功能未能确认；可见对 TryConsumeEndOfDeclaration、TryConsume 的调用。
// 名称：SkipRestOfBlock
// 地址：0x99c6c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::SkipRestOfBlock() */

void __thiscall google::protobuf::compiler::Parser::SkipRestOfBlock(Parser *this)

{
  int iVar1;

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
