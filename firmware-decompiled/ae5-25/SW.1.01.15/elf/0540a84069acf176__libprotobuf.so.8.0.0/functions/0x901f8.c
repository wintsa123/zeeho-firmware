// 功能：实现 SkipFieldMessage：输出日志或调试信息；调用 google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldMessage、io::Tokenizer::Next、operator_delete、std::__cxx11::string::_M_replace、Consume，使用字符串 "Expected ""，并访问全局量 DAT_000a445c，根据条件分支处理。
// 名称：SkipFieldMessage
// 地址：0x901f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldMessage() */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldMessage(ParserImpl *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *local_b8;
  char *local_b4;
  undefined1 local_b0 [16];
  undefined2 *local_a0;
  int local_9c;
  undefined2 local_98 [8];
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 *local_40;
  int local_3c;
  undefined2 local_38 [10];

  iVar2 = *(int *)(this + 0x1c);
  local_b4 = (char *)0x0;
  local_b0[0] = 0;
  local_3c = 1;
  local_38[0] = 0x3c;
  local_b8 = local_b0;
  local_40 = local_38;
  if (iVar2 == 1) {
    if (**(char **)(this + 0x18) == '<') {
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      puVar3 = &DAT_000a445c;
    }
    else {
      local_98[0] = 0x7b;
      local_9c = iVar2;
      if (**(char **)(this + 0x18) != '{') goto LAB_00090234;
      local_a0 = local_98;
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if (local_a0 != local_98) {
        operator_delete(local_a0);
      }
      puVar3 = &DAT_000a04dc;
    }
    std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,(uint)puVar3);
    do {
      local_3c = 1;
      local_38[0] = 0x3e;
      if ((*(int *)(this + 0x1c) == 1) &&
         ((**(char **)(this + 0x18) == '>' || (**(char **)(this + 0x18) == '}')))) {
        local_40 = local_38;
        uVar4 = Consume(this,(string *)&local_b8);
        break;
      }
      local_40 = local_38;
      iVar2 = SkipField(this);
      uVar4 = 0;
    } while (iVar2 != 0);
  }
  else {
    local_9c = 1;
LAB_00090234:
    local_98[0] = 0x7b;
    local_a0 = local_98;
    std::operator+((char *)&local_40,(string *)"Expected \"");
    if (0x3fffffffU - local_3c < 10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0xa4348);
    puVar5 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar5) {
      local_50 = *puVar5;
      uStack_4c = puVar1[3];
      uStack_48 = puVar1[4];
      uStack_44 = puVar1[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar1[2];
      local_58 = (undefined4 *)*puVar1;
    }
    local_54 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar5;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,*(uint *)(this + 0x18))
    ;
    puVar5 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar5) {
      local_68 = *puVar5;
      uStack_64 = puVar1[3];
      uStack_60 = puVar1[4];
      uStack_5c = puVar1[5];
      local_70 = &local_68;
    }
    else {
      local_68 = puVar1[2];
      local_70 = (undefined4 *)*puVar1;
    }
    local_6c = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[1] = 0;
    *puVar1 = puVar5;
    if (0x3fffffffU - local_6c < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,0xa0ab4);
    puVar5 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar5) {
      local_80 = *puVar5;
      uStack_7c = puVar1[3];
      uStack_78 = puVar1[4];
      uStack_74 = puVar1[5];
      local_88 = &local_80;
    }
    else {
      local_80 = puVar1[2];
      local_88 = (undefined4 *)*puVar1;
    }
    local_84 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[1] = 0;
    *puVar1 = puVar5;
    ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_88);
    if (local_88 != &local_80) {
      operator_delete(local_88);
    }
    if (local_70 != &local_68) {
      operator_delete(local_70);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_a0 == local_98) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      operator_delete(local_a0);
    }
  }
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  return uVar4;
}
