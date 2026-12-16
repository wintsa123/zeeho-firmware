// 功能：实现 SkipFieldValue：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldValue、io::Tokenizer::Next、operator_delete、std::__cxx11::string::_M_construct<char*>、std::__cxx11::string::compare，使用字符串 "Invalid float number:"，根据条件分支处理，包含循环遍历。
// 名称：SkipFieldValue
// 地址：0x8fab4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldValue() */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldValue(ParserImpl *this)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *local_48;
  int iStack_44;
  undefined1 local_40 [16];
  undefined2 *local_30;
  undefined4 uStack_2c;
  undefined2 local_28 [8];

  if (*(int *)(this + 0x14) == 5) {
    do {
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
    } while (*(int *)(this + 0x14) == 5);
  }
  else {
    uStack_2c = 1;
    local_28[0] = 0x2d;
    local_30 = local_28;
    if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '-')) {
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if (local_30 != local_28) {
        operator_delete(local_30);
      }
      if (2 < *(int *)(this + 0x14) - 2U) {
        return 0;
      }
      if (*(int *)(this + 0x14) == 2) {
        local_48 = local_40;
        std::__cxx11::string::_M_construct<char*>
                  (&local_48,*(int *)(this + 0x18),*(int *)(this + 0x1c) + *(int *)(this + 0x18),0);
        if (local_48 != local_48 + iStack_44) {
          pbVar2 = local_48 + -1;
          do {
            pbVar2 = pbVar2 + 1;
            if (*pbVar2 - 0x41 < 0x1a) {
              *pbVar2 = *pbVar2 + 0x20;
            }
          } while (local_48 + iStack_44 + -1 != pbVar2);
        }
        iVar1 = std::__cxx11::string::compare((char *)&local_48);
        if (((iVar1 != 0) && (iVar1 = std::__cxx11::string::compare((char *)&local_48), iVar1 != 0))
           && (iVar1 = std::__cxx11::string::compare((char *)&local_48), iVar1 != 0)) {
          std::operator+((char *)&local_30,(string *)"Invalid float number: ");
          ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_30);
          if (local_30 != local_28) {
            operator_delete(local_30);
          }
          if (local_48 == local_40) {
            return 0;
          }
          operator_delete(local_48);
          return 0;
        }
        if (local_48 != local_40) {
          operator_delete(local_48);
        }
      }
    }
    else if (2 < *(int *)(this + 0x14) - 2U) {
      return 0;
    }
    io::Tokenizer::Next((Tokenizer *)(this + 0x14));
  }
  return 1;
}
