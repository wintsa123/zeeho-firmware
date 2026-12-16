// 功能：实现 ReleaseLast：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::ReleaseLast、LogMessage::LogMessage、end、bounds、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0001d862，根据条件分支处理。
// 名称：ReleaseLast
// 地址：0x1d808
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ReleaseLast(int) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ReleaseLast(ExtensionSet *this,int param_1)

{
  LogMessage *pLVar1;
  ExtensionSet *pEVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ExtensionSet *pEVar6;
  ExtensionSet *pEVar7;
  int *piVar8;
  ExtensionSet *pEVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  pEVar9 = this + 4;
  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar2 = pEVar9;
    pEVar6 = *(ExtensionSet **)(this + 8);
    do {
      if (*(int *)(pEVar6 + 0x10) < param_1) {
        pEVar7 = *(ExtensionSet **)(pEVar6 + 0xc);
      }
      else {
        pEVar7 = *(ExtensionSet **)(pEVar6 + 8);
        pEVar2 = pEVar6;
      }
      pEVar6 = pEVar7;
    } while (pEVar7 != (ExtensionSet *)0x0);
    if ((pEVar9 != pEVar2) && (*(int *)(pEVar2 + 0x10) <= param_1)) goto LAB_0001d862;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",0x271);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pEVar2 = pEVar9;
LAB_0001d862:
  piVar8 = *(int **)(pEVar2 + 0x18);
  iVar4 = *piVar8;
  iVar11 = piVar8[1];
  iVar10 = piVar8[2];
  iVar5 = iVar11 + -1;
  piVar8[1] = iVar5;
  iVar12 = iVar10 + -1;
  uVar3 = *(undefined4 *)(iVar4 + iVar5 * 4);
  piVar8[2] = iVar12;
  if (iVar11 < iVar10) {
    *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(iVar4 + iVar12 * 4);
  }
  return uVar3;
}
