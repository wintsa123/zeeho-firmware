// 功能：实现 ParseUninterpretedBlock：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseUninterpretedBlock、Consume、std::__cxx11::string::compare、io::Tokenizer::Next、std::__cxx11::string::_M_mutate，使用字符串 "Unexpected end of stream while parsing aggreg…"，根据条件分支处理…
// 名称：ParseUninterpretedBlock
// 地址：0x99f88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseUninterpretedBlock(std::__cxx11::string*) */

int __thiscall
google::protobuf::compiler::Parser::ParseUninterpretedBlock(Parser *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  string *psVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];

  iVar1 = Consume(this,"{");
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = *(int **)this;
  if (*piVar2 != 1) {
    iVar7 = 1;
    do {
      iVar3 = std::__cxx11::string::compare((char *)(piVar2 + 1));
      if (iVar3 == 0) {
        iVar7 = iVar7 + 1;
      }
      else {
        iVar3 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
        if ((iVar3 == 0) && (iVar7 = iVar7 + -1, iVar7 == 0)) {
          io::Tokenizer::Next(*(Tokenizer **)this);
          return iVar1;
        }
      }
      uVar4 = *(uint *)(param_1 + 4);
      if (uVar4 != 0) {
        psVar6 = *(string **)param_1;
        uVar10 = uVar4 + 1;
        if (psVar6 == param_1 + 8) {
          uVar5 = 0xf;
        }
        else {
          uVar5 = *(uint *)(param_1 + 8);
        }
        if (uVar5 < uVar10) {
          std::__cxx11::string::_M_mutate((uint)param_1,uVar4,(char *)0x0,0);
          psVar6 = *(string **)param_1;
        }
        psVar6[uVar4] = (string)0x20;
        *(uint *)(param_1 + 4) = uVar10;
        *(undefined1 *)(*(int *)param_1 + uVar10) = 0;
      }
      std::__cxx11::string::_M_append((char *)param_1,*(uint *)(*(int *)this + 4));
      io::Tokenizer::Next(*(Tokenizer **)this);
      piVar2 = *(int **)this;
    } while (*piVar2 != 1);
  }
  local_44 = 0x37;
  local_40 = local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  piVar2 = local_40;
  piVar9 = (int *)"Unexpected end of stream while parsing aggregate value.";
  do {
    piVar8 = piVar2;
    iVar1 = piVar9[1];
    iVar7 = piVar9[2];
    iVar3 = piVar9[3];
    bVar11 = piVar9 != (int *)0xa5360;
    *piVar8 = *piVar9;
    piVar8[1] = iVar1;
    piVar8[2] = iVar7;
    piVar8[3] = iVar3;
    piVar2 = piVar8 + 4;
    piVar9 = piVar9 + 4;
  } while (bVar11);
  piVar8[4] = 0x6c617620;
  *(undefined2 *)(piVar8 + 5) = 0x6575;
  *(char *)((int)piVar8 + 0x16) = '.';
  local_3c = local_44;
  *(char *)((int)local_40 + local_44) = '\0';
  AddError((string *)this);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return 0;
}
