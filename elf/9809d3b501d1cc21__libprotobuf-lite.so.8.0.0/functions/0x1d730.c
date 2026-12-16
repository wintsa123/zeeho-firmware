// 功能：实现 RemoveLast：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::RemoveLast、LogMessage::LogMessage、end、bounds、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0001d78e，按多分支选择处理路径。
// 名称：RemoveLast
// 地址：0x1d730
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::RemoveLast(int) */

void __thiscall google::protobuf::internal::ExtensionSet::RemoveLast(ExtensionSet *this,int param_1)

{
  LogMessage *pLVar1;
  ExtensionSet *pEVar2;
  int *piVar3;
  ExtensionSet *pEVar4;
  ExtensionSet *pEVar5;
  int iVar6;
  undefined4 *puVar7;
  ExtensionSet *pEVar8;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  pEVar8 = this + 4;
  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar2 = pEVar8;
    pEVar4 = *(ExtensionSet **)(this + 8);
    do {
      if (*(int *)(pEVar4 + 0x10) < param_1) {
        pEVar5 = *(ExtensionSet **)(pEVar4 + 0xc);
      }
      else {
        pEVar5 = *(ExtensionSet **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar5;
    } while (pEVar5 != (ExtensionSet *)0x0);
    if ((pEVar8 != pEVar2) && (*(int *)(pEVar2 + 0x10) <= param_1)) goto LAB_0001d78e;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",0x248);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pEVar2 = pEVar8;
LAB_0001d78e:
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)pEVar2[0x20] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    *(int *)(*(int *)(pEVar2 + 0x18) + 4) = *(int *)(*(int *)(pEVar2 + 0x18) + 4) + -1;
    break;
  case 9:
    piVar3 = *(int **)(pEVar2 + 0x18);
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    puVar7 = *(undefined4 **)(*piVar3 + (iVar6 + -1) * 4);
    puVar7[1] = 0;
    *(undefined1 *)*puVar7 = 0;
    break;
  case 10:
    piVar3 = *(int **)(pEVar2 + 0x18);
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    (**(code **)(**(int **)(*piVar3 + (iVar6 + -1) * 4) + 0x10))();
  }
  return;
}
