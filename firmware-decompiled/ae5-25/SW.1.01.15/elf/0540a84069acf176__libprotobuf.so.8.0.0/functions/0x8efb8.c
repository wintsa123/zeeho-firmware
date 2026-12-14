// 功能：实现 ConsumeDouble：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeDouble、io::Tokenizer::Next、operator_delete、io::Tokenizer::ParseFloat、std::__cxx11::string::_M_construct<char*>，使用字符串 "Expected double."，并访问全局量 LAB_0008f0f2，根据条件分支处理。
// 名称：ConsumeDouble
// 地址：0x8efb8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeDouble(double*) */

int __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ConsumeDouble(ParserImpl *this,double *param_1)

{
  char *******pppppppcVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  Tokenizer *this_00;
  undefined4 uVar5;
  undefined4 extraout_s1;
  double dVar6;
  char *******local_54;
  char *******local_50;
  int iStack_4c;
  char ******local_48 [4];
  char *******local_38;
  char *******local_34;
  char *******local_30 [4];

  this_00 = (Tokenizer *)(this + 0x14);
  local_34 = (char *******)0x1;
  local_30[0] = (char *******)CONCAT22(local_30[0]._2_2_,0x2d);
  local_38 = (char *******)local_30;
  if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '-')) {
    io::Tokenizer::Next(this_00);
    if ((char ********)local_38 != local_30) {
      operator_delete(local_38);
    }
    iVar2 = *(int *)(this + 0x14);
    iVar4 = 1;
    if (iVar2 == 3) goto LAB_0008f0f2;
LAB_0008efea:
    if (iVar2 == 4) {
      uVar5 = io::Tokenizer::ParseFloat((string *)(this + 0x18));
      *param_1 = (double)CONCAT44(extraout_s1,uVar5);
      io::Tokenizer::Next(this_00);
joined_r0x0008f05e:
      if (iVar4 == 0) {
        return 1;
      }
      *param_1 = -*param_1;
      return iVar4;
    }
    if (iVar2 == 2) {
      local_50 = local_48;
      std::__cxx11::string::_M_construct<char*>
                (&local_50,*(int *)(this + 0x18),*(int *)(this + 0x1c) + *(int *)(this + 0x18),0);
      if (local_50 != (char *******)((int)local_50 + iStack_4c)) {
        pbVar3 = (byte *)((int)local_50 + -1);
        do {
          pbVar3 = pbVar3 + 1;
          if (*pbVar3 - 0x41 < 0x1a) {
            *pbVar3 = *pbVar3 + 0x20;
          }
        } while (pbVar3 != (byte *)((int)local_50 + iStack_4c + -1));
      }
      iVar2 = std::__cxx11::string::compare((char *)&local_50);
      if ((iVar2 == 0) || (iVar2 = std::__cxx11::string::compare((char *)&local_50), iVar2 == 0)) {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)((int)param_1 + 4) = 0x7ff00000;
        io::Tokenizer::Next(this_00);
      }
      else {
        iVar2 = std::__cxx11::string::compare((char *)&local_50);
        if (iVar2 != 0) {
          FUN_0008a2c8((string *)&local_38,"Expected double.");
          ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_38);
          if ((char ********)local_38 != local_30) {
            operator_delete(local_38);
          }
          pppppppcVar1 = local_50;
          if (local_50 == local_48) {
            return 0;
          }
          goto LAB_0008f0c2;
        }
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)((int)param_1 + 4) = 0x7ff80000;
        io::Tokenizer::Next(this_00);
      }
      if (local_50 != local_48) {
        operator_delete(local_50);
      }
      goto joined_r0x0008f05e;
    }
    local_50 = (char *******)0x10;
    local_38 = (char *******)local_30;
    local_38 = (char *******)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_50);
    local_30[0] = local_50;
    *local_38 = (char ******)0x65707845;
    local_38[3] = (char ******)0x2e656c62;
    local_38[1] = (char ******)0x64657463;
    local_38[2] = (char ******)0x756f6420;
    local_34 = local_50;
    *(char *)((int)local_38 + (int)local_50) = '\0';
    ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_38);
  }
  else {
    iVar2 = *(int *)(this + 0x14);
    iVar4 = 0;
    if (iVar2 != 3) goto LAB_0008efea;
LAB_0008f0f2:
    iVar2 = io::Tokenizer::ParseInteger
                      ((string *)(this + 0x18),0xffffffffffffffff,(ulonglong *)&local_50);
    if (iVar2 != 0) {
      io::Tokenizer::Next(this_00);
      dVar6 = (double)__aeabi_ul2d(local_50,iStack_4c);
      *param_1 = dVar6;
      goto joined_r0x0008f05e;
    }
    local_54 = (char *******)0x15;
    local_38 = (char *******)local_30;
    local_38 = (char *******)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_54);
    local_30[0] = local_54;
    *local_38 = (char ******)0x65746e49;
    local_38[2] = (char ******)0x2074756f;
    local_38[3] = (char ******)0x7220666f;
    local_38[4] = (char ******)0x65676e61;
    local_38[1] = (char ******)0x20726567;
    *(char *)(local_38 + 5) = '.';
    local_34 = local_54;
    *(char *)((int)local_38 + (int)local_54) = '\0';
    ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_38);
  }
  pppppppcVar1 = local_38;
  if ((char ********)local_38 == local_30) {
    return 0;
  }
LAB_0008f0c2:
  operator_delete(pppppppcVar1);
  return 0;
}
