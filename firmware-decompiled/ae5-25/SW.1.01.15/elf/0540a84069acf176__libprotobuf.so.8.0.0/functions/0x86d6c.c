// 功能：实现 ReleaseMessage：清理、释放相关资源或注销对象；调用 google::protobuf::internal::GeneratedMessageReflection::ReleaseMessage、FUN_00083f14、FUN_00084040、erase，使用字符串 "ReleaseMessage"，根据条件分支处理，包含循环遍历。
// 名称：ReleaseMessage
// 地址：0x86d6c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::ReleaseMessage(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, google::protobuf::MessageFactory*) const */

int * __thiscall
google::protobuf::internal::GeneratedMessageReflection::ReleaseMessage
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,
          MessageFactory *param_3)

{
  FieldDescriptor FVar1;
  undefined4 uVar2;
  _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
  *this_00;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
  *p_Var7;
  _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
  *p_Var8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
  *p_Var13;
  uint uVar14;
  int iStack_1c;

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"ReleaseMessage","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"ReleaseMessage",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 10) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"ReleaseMessage",10);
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
    iVar9 = (int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c);
    iVar10 = iVar9 >> 3;
    uVar11 = iVar10 * 0x38e38e39;
    uVar14 = uVar11 & 0x1f;
    uVar5 = uVar11 + 0x1f & (int)uVar11 >> 0x20;
    if ((iVar9 >> 2 & 1U) == 0) {
      uVar5 = uVar11;
    }
    if (-1 < iVar10 * -0x38e38e39) {
      uVar14 = -(iVar10 * -0x38e38e39 & 0x1fU);
    }
    iVar9 = *(int *)(this + 0x10) + ((int)uVar5 >> 5) * 4;
    *(uint *)(param_1 + iVar9) = *(uint *)(param_1 + iVar9) & ~(1 << (uVar14 & 0xff));
    iVar3 = *(int *)(iVar3 + iVar10 * -0x1c71c71c);
    piVar4 = *(int **)(param_1 + iVar3);
    *(undefined4 *)(param_1 + iVar3) = 0;
    return piVar4;
  }
  this_00 = (_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
             *)(param_1 + *(int *)(this + 0x18));
  iStack_1c = *(int *)(param_2 + 0x14);
  if (*(_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
        **)(this_00 + 8) !=
      (_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
       *)0x0) {
    p_Var7 = *(_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
               **)(this_00 + 8);
    p_Var13 = this_00 + 4;
    do {
      if (*(int *)(p_Var7 + 0x10) < iStack_1c) {
        p_Var8 = *(_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
                   **)(p_Var7 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
                   **)(p_Var7 + 8);
        p_Var13 = p_Var7;
      }
      p_Var7 = p_Var8;
    } while (p_Var8 != (_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
                        *)0x0);
    if ((this_00 + 4 != p_Var13) && (*(int *)(p_Var13 + 0x10) <= iStack_1c)) {
      piVar4 = *(int **)(p_Var13 + 0x18);
      if ((int)((uint)(byte)p_Var13[0x22] << 0x1b) < 0) {
        pcVar12 = *(code **)(*piVar4 + 0x18);
        uVar2 = (**(code **)(*(int *)param_3 + 8))(param_3,*(undefined4 *)(param_2 + 0x2c));
        piVar4 = (int *)(*pcVar12)(piVar4,uVar2);
        piVar6 = *(int **)(p_Var13 + 0x18);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        iStack_1c = *(int *)(param_2 + 0x14);
      }
      std::
      _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
      ::erase(this_00,&iStack_1c);
      return piVar4;
    }
  }
  return (int *)0x0;
}
