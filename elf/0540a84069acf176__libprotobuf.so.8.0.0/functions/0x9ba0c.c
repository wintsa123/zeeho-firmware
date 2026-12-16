// 功能：实现 ParseOptions：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseOptions、ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration、LocationRecorder::LocationRecorder、ParseOption，使用字符串 "Reached end of input in method options (missi…"，并访问全局量 LAB_0009ba44，根据…
// 名称：ParseOptions
// 地址：0x9ba0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseOptions(google::protobuf::compiler::Parser::LocationRecorder
   const&, int, google::protobuf::Message*) */

int __thiscall
google::protobuf::compiler::Parser::ParseOptions
          (Parser *this,LocationRecorder *param_1,int param_2,Message *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];

  ConsumeEndOfDeclaration(this,"{",param_1);
LAB_0009ba44:
  iVar2 = TryConsumeEndOfDeclaration(this,"}",(LocationRecorder *)0x0);
  if (iVar2 == 0) {
    if (**(int **)this != 1) {
      iVar2 = TryConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0);
      if (iVar2 == 0) {
        LocationRecorder::LocationRecorder((LocationRecorder *)&local_40,param_1,param_2);
        iVar2 = ParseOption(this,param_3,(LocationRecorder *)&local_40,1);
        if (iVar2 == 0) {
          SkipStatement(this);
        }
        LocationRecorder::~LocationRecorder((LocationRecorder *)&local_40);
      }
      goto LAB_0009ba44;
    }
    local_44 = 0x35;
    local_40 = local_38;
    local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
    local_38[0] = local_44;
    piVar1 = local_40;
    piVar7 = (int *)"Reached end of input in method options (missing \'}\').";
    do {
      piVar6 = piVar1;
      iVar3 = piVar7[1];
      iVar4 = piVar7[2];
      iVar5 = piVar7[3];
      bVar8 = piVar7 != (int *)0xa55d8;
      *piVar6 = *piVar7;
      piVar6[1] = iVar3;
      piVar6[2] = iVar4;
      piVar6[3] = iVar5;
      piVar1 = piVar6 + 4;
      piVar7 = piVar7 + 4;
    } while (bVar8);
    piVar6[4] = 0x29277d27;
    *(char *)(piVar6 + 5) = '.';
    local_3c = local_44;
    *(char *)((int)local_40 + local_44) = '\0';
    AddError((string *)this);
    if (local_40 != local_38) {
      operator_delete(local_40);
      return 0;
    }
  }
  return iVar2;
}
