// 功能：实现 GetSourceLocation：查询、读取或获取所需数据；调用 google::protobuf::FileDescriptor::GetSourceLocation、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、std::__cxx11::string::_M_assign，使用字符串 "./google/protobuf/stubs/common.h"，并访问全局量 LAB_00060b38，根据条件分支处理。
// 名称：GetSourceLocation
// 地址：0x60ad8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptor::GetSourceLocation(std::vector<int, std::allocator<int> >
   const&, google::protobuf::SourceLocation*) const */

undefined4 __thiscall
google::protobuf::FileDescriptor::GetSourceLocation
          (FileDescriptor *this,vector *param_1,SourceLocation *param_2)

{
  int iVar1;
  int *piVar2;
  LogMessage *pLVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  LogFinisher aLStack_50 [4];
  LogMessage aLStack_4c [40];

  if (param_2 == (SourceLocation *)0x0) {
    internal::LogMessage::LogMessage(aLStack_4c,3,"./google/protobuf/stubs/common.h",0x2d5);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_4c,"\'out_location\' must not be NULL");
    internal::LogFinisher::operator=(aLStack_50,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_4c);
  }
  iVar10 = *(int *)(this + 0x4c);
  if (iVar10 != 0) {
    iVar4 = 0;
    if (0 < *(int *)(iVar10 + 0xc)) {
      do {
        iVar1 = *(int *)param_1;
        iVar9 = *(int *)(*(int *)(iVar10 + 8) + iVar4 * 4);
        iVar8 = *(int *)(param_1 + 4) - iVar1 >> 2;
        if (*(int *)(iVar9 + 0xc) == iVar8) {
          if (*(int *)(param_1 + 4) != iVar1) {
            piVar2 = (int *)(iVar1 + -4);
            iVar1 = 0;
            piVar7 = (int *)(*(int *)(iVar9 + 8) + -4);
            do {
              piVar7 = piVar7 + 1;
              piVar2 = piVar2 + 1;
              if (*piVar7 != *piVar2) goto LAB_00060b38;
              iVar1 = iVar1 + 1;
            } while (iVar1 != iVar8);
          }
          if (*(int *)(iVar9 + 0x1c) - 3U < 2) {
            puVar6 = *(undefined4 **)(iVar9 + 0x18);
            *(undefined4 *)param_2 = *puVar6;
            *(undefined4 *)(param_2 + 8) = puVar6[1];
            if (*(int *)(iVar9 + 0x1c) == 3) {
              puVar5 = puVar6;
            }
            else {
              puVar5 = puVar6 + 2;
            }
            *(undefined4 *)(param_2 + 4) = *puVar5;
            *(undefined4 *)(param_2 + 0xc) = puVar6[*(int *)(iVar9 + 0x1c) + -1];
            std::__cxx11::string::_M_assign((string *)(param_2 + 0x10));
            std::__cxx11::string::_M_assign((string *)(param_2 + 0x28));
            return 1;
          }
        }
LAB_00060b38:
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar10 + 0xc));
    }
  }
  return 0;
}
