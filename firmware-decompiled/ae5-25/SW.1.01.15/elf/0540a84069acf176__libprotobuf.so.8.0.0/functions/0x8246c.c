// 功能：实现 SpaceUsedExcludingSelf：处理相关业务逻辑；调用 google::protobuf::internal::ExtensionSet::Extension::SpaceUsedExcludingSelf、StringSpaceUsedExcludingSelf，操作全局量 LAB_0008252c，按多分支选择处理路径，包含循环遍历。
// 名称：SpaceUsedExcludingSelf
// 地址：0x8246c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::SpaceUsedExcludingSelf() const */

int __thiscall
google::protobuf::internal::ExtensionSet::Extension::SpaceUsedExcludingSelf(Extension *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (this[9] == (Extension)0x0) {
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + (uint)(byte)this[8] * 4) == 9) {
      iVar2 = StringSpaceUsedExcludingSelf(*(string **)this);
      return iVar2 + 0x18;
    }
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + (uint)(byte)this[8] * 4) == 10) {
      if (((byte)this[10] & 0x10) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000824ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (**(code **)(**(int **)this + 0x40))();
        return iVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000824b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(**(int **)this + 0x24))();
      return iVar2;
    }
switchD_00082486_default:
    return 0;
  }
  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + (uint)(byte)this[8] * 4)) {
  case 1:
  case 3:
  case 6:
  case 8:
    if (**(int **)this != 0) {
      return (*(int **)this)[2] * 4 + 0xc;
    }
    break;
  case 2:
  case 4:
  case 5:
    if (**(int **)this != 0) {
      return (*(int **)this)[2] * 8 + 0xc;
    }
    break;
  case 7:
    if (**(int **)this != 0) {
      return (*(int **)this)[2] + 0xc;
    }
    break;
  case 9:
    piVar5 = *(int **)this;
    iVar3 = *piVar5;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = piVar5[3] << 2;
    }
    if (0 < piVar5[2]) {
      iVar4 = 0;
      while( true ) {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        iVar3 = StringSpaceUsedExcludingSelf(*(string **)(iVar3 + iVar1));
        iVar2 = iVar2 + iVar3 + 0x18;
        if (piVar5[2] <= iVar4) break;
        iVar3 = *piVar5;
      }
    }
    goto LAB_0008252c;
  case 10:
    piVar5 = *(int **)this;
    iVar3 = *piVar5;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = piVar5[3] << 2;
    }
    if (0 < piVar5[2]) {
      iVar4 = 0;
      while( true ) {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        iVar3 = (**(code **)(**(int **)(iVar3 + iVar1) + 0x40))();
        iVar2 = iVar2 + iVar3;
        if (piVar5[2] <= iVar4) break;
        iVar3 = *piVar5;
      }
    }
LAB_0008252c:
    return iVar2 + 0x10;
  default:
    goto switchD_00082486_default;
  }
  return 0xc;
}
