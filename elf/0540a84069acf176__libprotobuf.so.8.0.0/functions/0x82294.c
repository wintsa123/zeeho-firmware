// 功能：实现 AddMessage：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::AddMessage、MaybeNewExtension、operator_new、LogMessage::LogMessage、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set_heavy.cc"，并访问全局量 LAB_000822d4，根据条件分支处理。
// 名称：AddMessage
// 地址：0x82294
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddMessage(google::protobuf::FieldDescriptor const*,
   google::protobuf::MessageFactory*) */

int __thiscall
google::protobuf::internal::ExtensionSet::AddMessage
          (ExtensionSet *this,FieldDescriptor *param_1,MessageFactory *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  LogMessage *pLVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  RepeatedPtrFieldBase *this_00;
  int iVar9;
  LogFinisher aLStack_3c [4];
  Extension *local_38;
  LogMessage aLStack_34 [36];

  iVar1 = MaybeNewExtension(this,*(int *)(param_1 + 0x14),param_1,&local_38);
  if (iVar1 == 0) {
    piVar7 = *(int **)local_38;
    iVar1 = piVar7[1];
    if (iVar1 < piVar7[2]) {
      piVar7[1] = iVar1 + 1;
      iVar9 = *(int *)(*piVar7 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    if (iVar1 != 0) {
      piVar7 = *(int **)*piVar7;
      goto LAB_000822d4;
    }
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    local_38[9] = (Extension)0x1;
    local_38[8] = SUB41(uVar6,0);
    puVar2 = operator_new(0x10);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined4 **)local_38 = puVar2;
  }
  piVar7 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,*(undefined4 *)(param_1 + 0x2c));
  if (piVar7 == (int *)0x0) {
    LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set_heavy.cc",0xce);
    pLVar3 = (LogMessage *)LogMessage::operator<<(aLStack_34,"CHECK failed: prototype != NULL: ");
    LogFinisher::operator=(aLStack_3c,pLVar3);
    LogMessage::~LogMessage(aLStack_34);
  }
LAB_000822d4:
  iVar1 = (**(code **)(*piVar7 + 0xc))(piVar7);
  this_00 = *(RepeatedPtrFieldBase **)local_38;
  iVar9 = *(int *)(this_00 + 4);
  if (iVar9 == *(int *)(this_00 + 0xc)) {
    RepeatedPtrFieldBase::Reserve(this_00,iVar9 + 1);
    iVar9 = *(int *)(this_00 + 4);
    *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    piVar7 = (int *)(*(int *)this_00 + iVar9 * 4);
  }
  else {
    iVar5 = *(int *)(this_00 + 8);
    if (*(int *)(this_00 + 0xc) == iVar5) {
      piVar7 = (int *)(*(int *)this_00 + iVar9 * 4);
      piVar4 = *(int **)(*(int *)this_00 + iVar9 * 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
        iVar9 = *(int *)(this_00 + 4);
        piVar7 = (int *)(*(int *)this_00 + iVar9 * 4);
      }
    }
    else {
      iVar8 = *(int *)this_00;
      if (iVar9 < iVar5) {
        *(undefined4 *)(iVar8 + iVar5 * 4) = *(undefined4 *)(iVar8 + iVar9 * 4);
        iVar8 = *(int *)this_00;
        *(int *)(this_00 + 8) = iVar5 + 1;
      }
      else {
        *(int *)(this_00 + 8) = iVar5 + 1;
      }
      piVar7 = (int *)(iVar8 + iVar9 * 4);
    }
  }
  *(int *)(this_00 + 4) = iVar9 + 1;
  *piVar7 = iVar1;
  return iVar1;
}
