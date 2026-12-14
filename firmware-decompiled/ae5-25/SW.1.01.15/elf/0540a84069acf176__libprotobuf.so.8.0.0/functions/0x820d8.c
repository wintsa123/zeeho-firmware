// 功能：实现 Find：查询、读取或获取所需数据；调用 google::protobuf::internal::DescriptorPoolExtensionFinder::Find、DescriptorPool::FindExtensionByNumber、LogMessage::LogMessage、GetPrototype、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set_heavy.cc"，并访问全局量 LAB_000821a0_1，根据…
// 名称：Find
// 地址：0x820d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::DescriptorPoolExtensionFinder::Find(int,
   google::protobuf::internal::ExtensionInfo*) */

undefined4 __thiscall
google::protobuf::internal::DescriptorPoolExtensionFinder::Find
          (DescriptorPoolExtensionFinder *this,int param_1,ExtensionInfo *param_2)

{
  ExtensionInfo EVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  LogMessage *pLVar5;
  int iVar6;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  iVar2 = DescriptorPool::FindExtensionByNumber
                    (*(DescriptorPool **)(this + 4),*(Descriptor **)(this + 0xc),param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x18);
    *param_2 = SUB41(iVar3,0);
    iVar6 = *(int *)(iVar2 + 0x38);
    param_2[1] = (ExtensionInfo)(*(int *)(iVar2 + 0x1c) == 3);
    EVar1 = *(ExtensionInfo *)(iVar6 + 0x24);
    *(int *)(param_2 + 0xc) = iVar2;
    param_2[2] = EVar1;
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + iVar3 * 4) == 10) {
      iVar3 = (**(code **)(**(int **)(this + 8) + 8))
                        (*(int **)(this + 8),*(undefined4 *)(iVar2 + 0x2c));
      *(int *)(param_2 + 4) = iVar3;
      if (iVar3 == 0) {
        LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set_heavy.cc",0xea);
        pLVar5 = (LogMessage *)
                 LogMessage::operator<<
                           (aLStack_3c,"CHECK failed: output->message_prototype != NULL: ");
        pLVar5 = (LogMessage *)
                 LogMessage::operator<<
                           (pLVar5,
                            "Extension factory\'s GetPrototype() returned NULL for extension: ");
        pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,*(string **)(iVar2 + 4));
        LogFinisher::operator=(aLStack_40,pLVar5);
        LogMessage::~LogMessage(aLStack_3c);
      }
    }
    else if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + iVar3 * 4) == 8) {
      *(undefined1 **)(param_2 + 4) = &LAB_000821a0_1;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar2 + 0x30);
      return 1;
    }
    uVar4 = 1;
  }
  return uVar4;
}
