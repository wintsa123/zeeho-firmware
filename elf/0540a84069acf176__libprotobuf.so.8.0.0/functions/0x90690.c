// 功能：实现 ConsumeFieldMessage：输出日志或调试信息；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldMessage、ParseInfoTree::CreateNested、io::Tokenizer::Next、operator_delete、std::__cxx11::string::_M_replace，使用字符串 "Expected ""，并访问全局量 DAT_000a445c，根据条件分支处理。
// 名称：ConsumeFieldMessage
// 地址：0x90690
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldMessage(google::protobuf::Message*,
   google::protobuf::Reflection const*, google::protobuf::FieldDescriptor const*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldMessage
          (ParserImpl *this,Message *param_1,Reflection *param_2,FieldDescriptor *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  Message *pMVar3;
  int iVar4;
  undefined *puVar5;
  ParseInfoTree *this_00;
  undefined4 *puVar6;
  undefined1 *local_b8;
  char *local_b4;
  undefined1 local_b0 [16];
  undefined4 *local_a0;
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

  this_00 = *(ParseInfoTree **)(this + 8);
  if (this_00 != (ParseInfoTree *)0x0) {
    uVar1 = ParseInfoTree::CreateNested(this_00,param_3);
    *(undefined4 *)(this + 8) = uVar1;
  }
  iVar4 = *(int *)(this + 0x1c);
  local_b0[0] = 0;
  local_b4 = (char *)0x0;
  local_3c = 1;
  local_38[0] = 0x3c;
  local_b8 = local_b0;
  local_40 = local_38;
  if (iVar4 == 1) {
    if (**(char **)(this + 0x18) == '<') {
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      puVar5 = &DAT_000a445c;
    }
    else {
      local_98[0] = 0x7b;
      local_9c = iVar4;
      if (**(char **)(this + 0x18) != '{') goto LAB_000906e0;
      local_a0 = (undefined4 *)local_98;
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if (local_a0 != (undefined4 *)local_98) {
        operator_delete(local_a0);
      }
      puVar5 = &DAT_000a04dc;
    }
    uVar1 = 1;
    std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,(uint)puVar5);
    if (*(int *)(param_3 + 0x1c) == 3) {
      pMVar3 = (Message *)(**(code **)(*(int *)param_2 + 0x104))(param_2,param_1,param_3,0,uVar1);
      local_58 = &local_50;
      std::__cxx11::string::_M_construct<char*>
                ((string *)&local_58,local_b8,local_b4 + (int)local_b8,0);
LAB_0009091a:
      local_3c = 1;
      local_38[0] = 0x3e;
      if ((*(int *)(this + 0x1c) != 1) ||
         ((**(char **)(this + 0x18) != '>' && (**(char **)(this + 0x18) != '}'))))
      goto LAB_0009090e;
      local_40 = local_38;
      iVar4 = Consume(this,(string *)&local_58);
LAB_000908ae:
      if (iVar4 != 0) {
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        uVar1 = 1;
        *(ParseInfoTree **)(this + 8) = this_00;
        goto LAB_000908be;
      }
      goto LAB_000908d6;
    }
    pMVar3 = (Message *)(**(code **)(*(int *)param_2 + 0x84))();
    local_58 = &local_50;
    std::__cxx11::string::_M_construct<char*>
              ((string *)&local_58,local_b8,local_b4 + (int)local_b8,0);
    do {
      local_3c = 1;
      local_38[0] = 0x3e;
      if ((*(int *)(this + 0x1c) == 1) &&
         ((**(char **)(this + 0x18) == '>' || (**(char **)(this + 0x18) == '}')))) {
        local_40 = local_38;
        iVar4 = Consume(this,(string *)&local_58);
        goto LAB_000908ae;
      }
      local_40 = local_38;
      iVar4 = ConsumeField(this,pMVar3);
    } while (iVar4 != 0);
LAB_000908d6:
    puVar2 = local_58;
    if (local_58 != &local_50) goto LAB_000908dc;
  }
  else {
    local_9c = 1;
LAB_000906e0:
    local_98[0] = 0x7b;
    local_a0 = (undefined4 *)local_98;
    std::operator+((char *)&local_40,(string *)"Expected \"");
    if (0x3fffffffU - local_3c < 10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0xa4348);
    puVar6 = puVar2 + 2;
    if ((undefined4 *)*puVar2 == puVar6) {
      local_50 = *puVar6;
      uStack_4c = puVar2[3];
      uStack_48 = puVar2[4];
      uStack_44 = puVar2[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar2[2];
      local_58 = (undefined4 *)*puVar2;
    }
    local_54 = puVar2[1];
    *puVar2 = puVar6;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,*(uint *)(this + 0x18))
    ;
    puVar6 = puVar2 + 2;
    if ((undefined4 *)*puVar2 == puVar6) {
      local_68 = *puVar6;
      uStack_64 = puVar2[3];
      uStack_60 = puVar2[4];
      uStack_5c = puVar2[5];
      local_70 = &local_68;
    }
    else {
      local_68 = puVar2[2];
      local_70 = (undefined4 *)*puVar2;
    }
    local_6c = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *puVar2 = puVar6;
    if (0x3fffffffU - local_6c < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,0xa0ab4);
    puVar6 = puVar2 + 2;
    if ((undefined4 *)*puVar2 == puVar6) {
      local_80 = *puVar6;
      uStack_7c = puVar2[3];
      uStack_78 = puVar2[4];
      uStack_74 = puVar2[5];
      local_88 = &local_80;
    }
    else {
      local_80 = puVar2[2];
      local_88 = (undefined4 *)*puVar2;
    }
    local_84 = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *puVar2 = puVar6;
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
    puVar2 = local_a0;
    if (local_a0 != (undefined4 *)local_98) {
LAB_000908dc:
      uVar1 = 0;
      operator_delete(puVar2);
      goto LAB_000908be;
    }
  }
  uVar1 = 0;
LAB_000908be:
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  return uVar1;
LAB_0009090e:
  local_40 = local_38;
  iVar4 = ConsumeField(this,pMVar3);
  if (iVar4 == 0) goto LAB_000908d6;
  goto LAB_0009091a;
}
