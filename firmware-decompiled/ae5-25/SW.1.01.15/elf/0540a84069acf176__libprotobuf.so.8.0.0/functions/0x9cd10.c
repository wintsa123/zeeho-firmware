// 功能：实现 ParseMessageBlock：输出日志或调试信息；调用 google::protobuf::compiler::Parser::ParseMessageBlock、ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration、std::__cxx11::string::_M_create、definition，使用字符串 "Reached end of input in message definition (m…"，并访问全局量 LAB_0009ce40，…
// 名称：ParseMessageBlock
// 地址：0x9cd10
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseMessageBlock(google::protobuf::DescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseMessageBlock
          (Parser *this,DescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [4];

  iVar1 = ConsumeEndOfDeclaration(this,"{",param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    while (iVar2 = TryConsumeEndOfDeclaration(this,"}",(LocationRecorder *)0x0), iVar2 == 0) {
      if (**(int **)this == 1) {
        local_3c = 0x39;
        local_38 = local_30;
        local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
        local_30[0] = local_3c;
        piVar3 = local_38;
        piVar9 = (int *)"Reached end of input in message definition (missing \'}\').";
        do {
          piVar5 = piVar3;
          iVar2 = piVar9[1];
          iVar1 = piVar9[2];
          iVar8 = piVar9[3];
          bVar10 = piVar9 != (int *)0xa57a8;
          *piVar5 = *piVar9;
          piVar5[1] = iVar2;
          piVar5[2] = iVar1;
          piVar5[3] = iVar8;
          piVar3 = piVar5 + 4;
          piVar9 = piVar9 + 4;
        } while (bVar10);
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
      iVar2 = ParseMessageStatement(this,param_1,param_2);
      if (iVar2 == 0) {
        SkipStatement(this);
      }
    }
    iVar1 = *(int *)(param_1 + 0x50);
    if (0 < iVar1) {
      iVar8 = *(int *)(param_1 + 0x5c);
      if (iVar8 == 0) {
        iVar8 = *(int *)(DescriptorProto::default_instance_ + 0x5c);
      }
      iVar4 = *(int *)(iVar8 + 0x24);
      if (iVar4 < 1) {
        uVar7 = 0x20000000;
      }
      else {
        iVar1 = 0;
        do {
          while (iVar6 = *(int *)(*(int *)(iVar8 + 0x20) + iVar1 * 4), *(int *)(iVar6 + 0xc) == 1) {
            iVar4 = std::__cxx11::string::compare(*(char **)(**(int **)(iVar6 + 8) + 8));
            if ((iVar4 == 0) &&
               (iVar4 = std::__cxx11::string::compare(*(char **)(iVar6 + 0x18)), iVar4 == 0)) {
              uVar7 = 0x7fffffff;
              goto LAB_0009ce40;
            }
            iVar4 = *(int *)(iVar8 + 0x24);
            iVar1 = iVar1 + 1;
            if (iVar4 <= iVar1) goto LAB_0009ce3c;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar4);
LAB_0009ce3c:
        uVar7 = 0x20000000;
LAB_0009ce40:
        iVar1 = *(int *)(param_1 + 0x50);
        if (iVar1 < 1) {
          return iVar2;
        }
      }
      iVar8 = 0;
      piVar3 = (int *)(*(int *)(param_1 + 0x4c) + -4);
      do {
        piVar3 = piVar3 + 1;
        iVar4 = *piVar3;
        if (*(int *)(iVar4 + 0xc) == -1) {
          *(undefined4 *)(iVar4 + 0xc) = uVar7;
          *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 2;
          iVar1 = *(int *)(param_1 + 0x50);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
      return iVar2;
    }
  }
  return iVar2;
}
