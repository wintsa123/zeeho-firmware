// 功能：实现 ParseLabel：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseLabel、TryConsume、std::__cxx11::string::_M_create、AddError、operator_delete，使用字符串 "Expected "required", "optional", or "repeated…"，根据条件分支处理，包含循环遍历。
// 名称：ParseLabel
// 地址：0x9a0d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseLabel(google::protobuf::FieldDescriptorProto_Label*) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseLabel(Parser *this,FieldDescriptorProto_Label *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [5];

  iVar2 = TryConsume((char *)this);
  if (iVar2 == 0) {
    iVar2 = TryConsume((char *)this);
    if (iVar2 != 0) {
      *(undefined4 *)param_1 = 3;
      return 1;
    }
    iVar2 = TryConsume((char *)this);
    if (iVar2 != 0) {
      *(undefined4 *)param_1 = 2;
      return 1;
    }
    local_3c = 0x2f;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    piVar1 = local_38;
    piVar6 = (int *)"Expected \"required\", \"optional\", or \"repeated\".";
    do {
      piVar5 = piVar1;
      iVar2 = piVar6[1];
      iVar3 = piVar6[2];
      iVar4 = piVar6[3];
      bVar7 = piVar6 != (int *)0xa5388;
      *piVar5 = *piVar6;
      piVar5[1] = iVar2;
      piVar5[2] = iVar3;
      piVar5[3] = iVar4;
      piVar1 = piVar5 + 4;
      piVar6 = piVar6 + 4;
    } while (bVar7);
    piVar5[4] = 0x20726f20;
    piVar5[5] = 0x70657222;
    piVar5[6] = 0x65746165;
    *(undefined2 *)(piVar5 + 7) = 0x2264;
    *(char *)((int)piVar5 + 0x1e) = '.';
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    AddError((string *)this);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  *(undefined4 *)param_1 = 1;
  return 1;
}
