// 功能：实现 NextChar：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::NextChar、Refresh，操作全局量 LAB_000955da，根据条件分支处理，读写参数对象字段。
// 名称：NextChar
// 地址：0x955bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::NextChar() */

void __thiscall google::protobuf::io::Tokenizer::NextChar(Tokenizer *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (this[0x58] == (Tokenizer)0xa) {
    *(undefined4 *)(this + 0x70) = 0;
    *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 1;
  }
  else {
    if (this[0x58] == (Tokenizer)0x9) {
      uVar1 = *(uint *)(this + 0x70);
      uVar3 = uVar1 & 7;
      if (-1 < (int)-uVar1) {
        uVar3 = -(-uVar1 & 7);
      }
      *(uint *)(this + 0x70) = (8 - uVar3) + uVar1;
      iVar2 = *(int *)(this + 100) + 1;
      *(int *)(this + 100) = iVar2;
      if (*(int *)(this + 0x60) <= iVar2) goto google_protobuf_io_Tokenizer_Refresh;
      goto LAB_000955da;
    }
    *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
  }
  iVar2 = *(int *)(this + 100) + 1;
  *(int *)(this + 100) = iVar2;
  if (*(int *)(this + 0x60) <= iVar2) {
google_protobuf_io_Tokenizer_Refresh:
    Refresh(this);
    return;
  }
LAB_000955da:
  this[0x58] = *(Tokenizer *)(*(int *)(this + 0x5c) + iVar2);
  return;
}
