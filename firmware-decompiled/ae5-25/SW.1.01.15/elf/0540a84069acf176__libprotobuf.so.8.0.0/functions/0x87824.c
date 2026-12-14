// 功能：实现 ClearField：清理、释放相关资源或注销对象；调用 google::protobuf::internal::GeneratedMessageReflection::ClearField、FUN_00083f14、ExtensionSet::ClearExtension、std::__cxx11::string::_M_assign，使用字符串 "ClearField"，按多分支选择处理路径，包含循环遍历。
// 名称：ClearField
// 地址：0x87824
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::ClearField(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::ClearField
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  string *psVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  Message *pMVar8;
  uint uVar9;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"ClearField","Field does not match message type.");
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    ExtensionSet::ClearExtension
              ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14));
    return;
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      *(undefined4 *)
       (param_1 +
       *(int *)(*(int *)(this + 0xc) +
               ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c) + 4) =
           0;
      return;
    case 9:
      pMVar8 = param_1 + *(int *)(*(int *)(this + 0xc) +
                                 ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                                 -0x1c71c71c);
      if (0 < *(int *)(pMVar8 + 4)) {
        iVar5 = 0;
        do {
          puVar4 = *(undefined4 **)(*(int *)pMVar8 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          puVar4[1] = 0;
          *(undefined1 *)*puVar4 = 0;
        } while (iVar5 < *(int *)(pMVar8 + 4));
      }
      break;
    case 10:
      pMVar8 = param_1 + *(int *)(*(int *)(this + 0xc) +
                                 ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                                 -0x1c71c71c);
      if (0 < *(int *)(pMVar8 + 4)) {
        iVar5 = 0;
        do {
          iVar6 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          (**(code **)(**(int **)(*(int *)pMVar8 + iVar6) + 0x10))();
        } while (iVar5 < *(int *)(pMVar8 + 4));
      }
      break;
    default:
      goto switchD_0008790c_default;
    }
    *(undefined4 *)(pMVar8 + 4) = 0;
  }
  else {
    iVar5 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
    iVar6 = iVar5 >> 3;
    uVar7 = iVar6 * 0x38e38e39;
    uVar9 = uVar7 & 0x1f;
    uVar3 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
    if ((iVar5 >> 2 & 1U) == 0) {
      uVar3 = uVar7;
    }
    if (-1 < iVar6 * -0x38e38e39) {
      uVar9 = -(iVar6 * -0x38e38e39 & 0x1fU);
    }
    iVar5 = *(int *)(this + 0x10) + ((int)uVar3 >> 5) * 4;
    uVar9 = 1 << (uVar9 & 0xff);
    if ((uVar9 & *(uint *)(param_1 + iVar5)) != 0) {
      *(uint *)(param_1 + iVar5) = *(uint *)(param_1 + iVar5) & ~uVar9;
      switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4)) {
      case 1:
      case 3:
        *(undefined4 *)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c)) =
             *(undefined4 *)(param_2 + 0x40);
        break;
      case 2:
      case 4:
        uVar2 = *(undefined4 *)(param_2 + 0x44);
        iVar5 = *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c);
        *(undefined4 *)(param_1 + iVar5) = *(undefined4 *)(param_2 + 0x40);
        *(undefined4 *)(param_1 + iVar5 + 4) = uVar2;
        break;
      case 5:
        uVar2 = *(undefined4 *)(param_2 + 0x44);
        iVar5 = *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c);
        *(undefined4 *)(param_1 + iVar5) = *(undefined4 *)(param_2 + 0x40);
        *(undefined4 *)(param_1 + iVar5 + 4) = uVar2;
        break;
      case 6:
        *(undefined4 *)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c)) =
             *(undefined4 *)(param_2 + 0x40);
        break;
      case 7:
        param_1[*(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c)] = *(Message *)(param_2 + 0x40)
        ;
        break;
      case 8:
        *(undefined4 *)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c)) =
             *(undefined4 *)(*(int *)(param_2 + 0x40) + 8);
        break;
      case 9:
        iVar5 = *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c);
        psVar1 = *(string **)(param_1 + iVar5);
        if (*(string **)(*(int *)(this + 8) + iVar5) != psVar1) {
          if (param_2[0x3c] != (FieldDescriptor)0x0) {
            std::__cxx11::string::_M_assign(psVar1);
            return;
          }
          *(undefined4 *)(psVar1 + 4) = 0;
          **(undefined1 **)psVar1 = 0;
        }
        break;
      case 10:
                    /* WARNING: Could not recover jumptable at 0x000879e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar6 * -0x1c71c71c)) +
                    0x10))();
        return;
      }
    }
  }
switchD_0008790c_default:
  return;
}
