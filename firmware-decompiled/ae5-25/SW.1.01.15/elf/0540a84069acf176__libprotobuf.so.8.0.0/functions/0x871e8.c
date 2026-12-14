// 功能：实现 MutableMessage：输出日志或调试信息；调用 google::protobuf::internal::GeneratedMessageReflection::MutableMessage、FUN_00083f14、FUN_00084040、ExtensionSet::MaybeNewExtension，使用字符串 "MutableMessage"，根据条件分支处理，读写参数对象字段。
// 名称：MutableMessage
// 地址：0x871e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::MutableMessage(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, google::protobuf::MessageFactory*) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::MutableMessage
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          MessageFactory *param_3)

{
  FieldDescriptor FVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r5;
  int *piVar9;
  uint uVar10;
  Extension *apEStack_218 [128];

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"MutableMessage","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"MutableMessage",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 10) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"MutableMessage",10);
  }
  if (param_3 == (MessageFactory *)0x0) {
    FVar1 = param_2[0x20];
    param_3 = *(MessageFactory **)(this + 0x24);
  }
  else {
    FVar1 = param_2[0x20];
  }
  if (FVar1 == (FieldDescriptor)0x0) {
    iVar3 = *(int *)(this + 0xc);
    iVar6 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
    iVar7 = iVar6 >> 3;
    uVar8 = iVar7 * 0x38e38e39;
    uVar10 = uVar8 & 0x1f;
    uVar4 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
    if ((iVar6 >> 2 & 1U) == 0) {
      uVar4 = uVar8;
    }
    if (-1 < iVar7 * -0x38e38e39) {
      uVar10 = -(iVar7 * -0x38e38e39 & 0x1fU);
    }
    iVar6 = *(int *)(this + 0x10) + ((int)uVar4 >> 5) * 4;
    *(uint *)(param_1 + iVar6) = *(uint *)(param_1 + iVar6) | 1 << (uVar10 & 0xff);
    iVar3 = *(int *)(iVar3 + iVar7 * -0x1c71c71c);
    if (*(int *)(param_1 + iVar3) == 0) {
      iVar6 = (**(code **)(**(int **)(*(int *)(this + 8) + iVar3) + 0xc))();
      *(int *)(param_1 + iVar3) = iVar6;
      return iVar6;
    }
    return *(int *)(param_1 + iVar3);
  }
  iVar3 = ExtensionSet::MaybeNewExtension
                    ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
                     param_2,apEStack_218 + 0x81);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x18);
    *(undefined1 *)((int)unaff_r5 + 9) = 0;
    *(char *)(unaff_r5 + 2) = (char)uVar2;
    iVar3 = *(int *)param_3;
    uVar2 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined1 *)((int)unaff_r5 + 0xb) = 0;
    piVar9 = (int *)(**(code **)(iVar3 + 8))(param_3,uVar2);
    pcVar5 = *(code **)(*piVar9 + 0xc);
    *(byte *)((int)unaff_r5 + 10) = *(byte *)((int)unaff_r5 + 10) & 0xf;
    iVar3 = (*pcVar5)();
    *unaff_r5 = iVar3;
    *(byte *)((int)unaff_r5 + 10) = *(byte *)((int)unaff_r5 + 10) & 0xf0;
    return *unaff_r5;
  }
  uVar10 = *(byte *)((int)unaff_r5 + 10) & 0xfffffff0;
  *(char *)((int)unaff_r5 + 10) = (char)uVar10;
  if ((int)(uVar10 << 0x1b) < 0) {
    piVar9 = (int *)*unaff_r5;
    pcVar5 = *(code **)(*piVar9 + 0x10);
    uVar2 = (**(code **)(*(int *)param_3 + 8))(param_3,*(undefined4 *)(param_2 + 0x2c));
    iVar3 = (*pcVar5)(piVar9,uVar2);
    return iVar3;
  }
  return *unaff_r5;
}
