// 功能：实现 ParseServiceBlock：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseServiceBlock、ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration、std::__cxx11::string::_M_create、definition，使用字符串 "Reached end of input in service definition (m…"，根据条件分支处理，包含循环遍历。
// 名称：ParseServiceBlock
// 地址：0x9d264
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseServiceBlock(google::protobuf::ServiceDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseServiceBlock
          (Parser *this,ServiceDescriptorProto *param_1,LocationRecorder *param_2)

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

  iVar2 = ConsumeEndOfDeclaration(this,"{",param_2);
  iVar3 = 0;
  if (iVar2 != 0) {
    while (iVar3 = TryConsumeEndOfDeclaration(this,"}",(LocationRecorder *)0x0), iVar3 == 0) {
      if (**(int **)this == 1) {
        local_3c = 0x39;
        local_38 = local_30;
        local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
        local_30[0] = local_3c;
        piVar1 = local_38;
        piVar6 = (int *)"Reached end of input in service definition (missing \'}\').";
        do {
          piVar5 = piVar1;
          iVar3 = piVar6[1];
          iVar2 = piVar6[2];
          iVar4 = piVar6[3];
          bVar7 = piVar6 != (int *)0xa5838;
          *piVar5 = *piVar6;
          piVar5[1] = iVar3;
          piVar5[2] = iVar2;
          piVar5[3] = iVar4;
          piVar1 = piVar5 + 4;
          piVar6 = piVar6 + 4;
        } while (bVar7);
        piVar5[4] = 0x20676e69;
        piVar5[5] = 0x29277d27;
        *(char *)(piVar5 + 6) = '.';
        local_34 = local_3c;
        *(char *)((int)local_38 + local_3c) = '\0';
        AddError((string *)this);
        if (local_38 == local_30) {
          return 0;
        }
        operator_delete(local_38);
        return 0;
      }
      iVar3 = ParseServiceStatement(this,param_1,param_2);
      if (iVar3 == 0) {
        SkipStatement(this);
      }
    }
  }
  return iVar3;
}
