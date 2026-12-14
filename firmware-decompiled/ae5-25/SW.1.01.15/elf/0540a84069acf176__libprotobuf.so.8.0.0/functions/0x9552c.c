// 功能：实现 Refresh：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::Refresh、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：Refresh
// 地址：0x9552c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::Refresh() */

void __thiscall google::protobuf::io::Tokenizer::Refresh(Tokenizer *this)

{
  char *pcVar1;
  int iVar2;
  Tokenizer *local_1c [2];

  if (this[0x68] != (Tokenizer)0x0) {
    this[0x58] = (Tokenizer)0x0;
    return;
  }
  pcVar1 = *(char **)(this + 0x74);
  if (pcVar1 != (char *)0x0) {
    iVar2 = *(int *)(this + 0x78);
    if (iVar2 < *(int *)(this + 0x60)) {
      if (0x3fffffffU - *(int *)(pcVar1 + 4) < (uint)(*(int *)(this + 0x60) - iVar2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append(pcVar1,iVar2 + *(int *)(this + 0x5c));
      *(undefined4 *)(this + 0x78) = 0;
    }
  }
  local_1c[0] = (Tokenizer *)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 100) = 0;
  do {
    iVar2 = (**(code **)(**(int **)(this + 0x50) + 8))(*(int **)(this + 0x50),local_1c,this + 0x60);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x60) = 0;
      this[0x58] = (Tokenizer)0x0;
      this[0x68] = (Tokenizer)0x1;
      return;
    }
  } while (*(int *)(this + 0x60) == 0);
  *(Tokenizer **)(this + 0x5c) = local_1c[0];
  this[0x58] = *local_1c[0];
  return;
}
