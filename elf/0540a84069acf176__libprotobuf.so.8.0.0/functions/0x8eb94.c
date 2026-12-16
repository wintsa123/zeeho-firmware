// 功能：实现 Consume：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::Consume、memcmp、io::Tokenizer::Next、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "Expected ""，根据条件分支处理，读写参数对象字段。
// 名称：Consume
// 地址：0x8eb94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::Consume(std::__cxx11::string const&) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::Consume(ParserImpl *this,string *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  size_t __n;
  undefined4 *puVar3;
  undefined1 *local_78;
  int local_74;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __n = *(size_t *)(this + 0x1c);
  if ((__n == *(size_t *)(param_1 + 4)) &&
     ((__n == 0 || (iVar2 = memcmp(*(void **)(this + 0x18),*(void **)param_1,__n), iVar2 == 0)))) {
    io::Tokenizer::Next((Tokenizer *)(this + 0x14));
    return 1;
  }
  std::operator+((char *)&local_78,(string *)"Expected \"");
  if (0x3fffffffU - local_74 < 10) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0xa4348);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_58 = *puVar3;
    uStack_54 = puVar1[3];
    uStack_50 = puVar1[4];
    uStack_4c = puVar1[5];
    local_60 = &local_58;
  }
  else {
    local_58 = puVar1[2];
    local_60 = (undefined4 *)*puVar1;
  }
  local_5c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,*(uint *)(this + 0x18));
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_40 = *puVar3;
    uStack_3c = puVar1[3];
    uStack_38 = puVar1[4];
    uStack_34 = puVar1[5];
    local_48 = &local_40;
  }
  else {
    local_40 = puVar1[2];
    local_48 = (undefined4 *)*puVar1;
  }
  local_44 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar3;
  if (0x3fffffffU - local_44 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_48,0xa0ab4);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_28 = *puVar3;
    uStack_24 = puVar1[3];
    uStack_20 = puVar1[4];
    uStack_1c = puVar1[5];
    local_30 = &local_28;
  }
  else {
    local_28 = puVar1[2];
    local_30 = (undefined4 *)*puVar1;
  }
  local_2c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar3;
  ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_30);
  if (local_30 != &local_28) {
    operator_delete(local_30);
  }
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if (local_60 != &local_58) {
    operator_delete(local_60);
  }
  if (local_78 != auStack_70) {
    operator_delete(local_78);
  }
  return 0;
}
