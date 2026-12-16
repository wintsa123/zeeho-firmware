// 功能：实现 ParseSyntaxIdentifier：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseSyntaxIdentifier、Consume、std::__throw_logic_error、std::__cxx11::string::_M_create、memcpy，使用字符串 "syntax"，并访问全局量 LAB_00099da0，根据条件分支处理。
// 名称：ParseSyntaxIdentifier
// 地址：0x99d30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseSyntaxIdentifier() */

uint __thiscall google::protobuf::compiler::Parser::ParseSyntaxIdentifier(Parser *this)

{
  string *psVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *__src;
  undefined1 *local_98;
  undefined4 local_94;
  undefined1 local_90 [16];
  Parser *local_80;
  uint local_7c;
  Parser local_78 [16];
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 **local_4c;
  undefined4 *local_48;
  undefined4 *local_44 [4];
  int local_34;
  string *local_30;
  undefined4 local_2c;

  iVar2 = Consume(this,"syntax","File must begin with \'syntax = \"proto2\";\'.");
  if ((iVar2 == 0) || (iVar2 = Consume(this,"="), iVar2 == 0)) {
    return 0;
  }
  puVar7 = *(undefined4 **)this;
  puVar6 = (undefined4 *)puVar7[2];
  local_50 = *puVar7;
  __src = (undefined1 *)puVar7[1];
  local_4c = local_44;
  if (__src == (undefined1 *)0x0 && puVar6 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_68 = puVar6;
  if (puVar6 < (undefined4 *)0x10) {
    if (puVar6 == (undefined4 *)0x1) {
      local_44[0] = (undefined4 *)CONCAT31(local_44[0]._1_3_,*__src);
      goto LAB_00099da0;
    }
    if (puVar6 == (undefined4 *)0x0) goto LAB_00099da0;
  }
  else {
    local_4c = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_68);
    local_44[0] = local_68;
  }
  memcpy(local_4c,__src,(size_t)puVar6);
LAB_00099da0:
  *(undefined1 *)((int)local_4c + (int)local_68) = 0;
  local_34 = puVar7[7];
  local_94 = 0;
  local_90[0] = 0;
  local_30 = (string *)puVar7[8];
  local_2c = puVar7[9];
  local_98 = local_90;
  local_48 = local_68;
  iVar2 = ConsumeString(this,(string *)&local_98,"Expected syntax identifier.");
  uVar5 = 0;
  if ((iVar2 != 0) &&
     (uVar3 = ConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0), uVar3 != 0)) {
    std::__cxx11::string::_M_assign((string *)(this + 0x14));
    iVar4 = std::__cxx11::string::compare((char *)&local_98);
    psVar1 = local_30;
    iVar2 = local_34;
    if (iVar4 == 0) {
      uVar5 = uVar3;
    }
    else {
      uVar5 = (uint)(byte)this[0x12];
      if (uVar5 == 0) {
        local_80 = local_78;
        local_7c = uVar5;
        local_78[0] = this[0x12];
        std::__cxx11::string::reserve((uint)&local_80);
        if (0x3fffffff - local_7c < 0x20) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_80,0xa52f0);
        std::__cxx11::string::_M_append((char *)&local_80,(uint)local_98);
        if (0x3fffffff - local_7c < 0x29) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar6 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_80,0xa5314);
        puVar7 = puVar6 + 2;
        if ((undefined4 *)*puVar6 == puVar7) {
          local_60 = *puVar7;
          uStack_5c = puVar6[3];
          uStack_58 = puVar6[4];
          uStack_54 = puVar6[5];
          local_68 = &local_60;
        }
        else {
          local_60 = puVar6[2];
          local_68 = (undefined4 *)*puVar6;
        }
        local_64 = puVar6[1];
        *puVar6 = puVar7;
        puVar6[1] = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        AddError((int)this,iVar2,psVar1);
        if (local_68 != &local_60) {
          operator_delete(local_68);
        }
        if (local_80 != local_78) {
          operator_delete(local_80);
        }
      }
    }
  }
  if (local_98 != local_90) {
    operator_delete(local_98);
  }
  if (local_4c == local_44) {
    return uVar5;
  }
  operator_delete(local_4c);
  return uVar5;
}
