// 功能：实现 SpaceUsed：处理相关业务逻辑；调用 google::protobuf::internal::GeneratedMessageReflection::SpaceUsed、UnknownFieldSet::SpaceUsedExcludingSelf、ExtensionSet::SpaceUsedExcludingSelf、StringSpaceUsedExcludingSelf，操作全局量 LAB_00087c02、LAB_00087d76，按多分支选择处理路径，包含循环遍历。
// 名称：SpaceUsed
// 地址：0x87b64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SpaceUsed(google::protobuf::Message
   const&) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::SpaceUsed
          (GeneratedMessageReflection *this,Message *param_1)

{
  UnknownFieldSet *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Message *pMVar6;
  int iVar7;

  iVar7 = *(int *)(this + 0x1c);
  if (*(code **)(*(int *)this + 8) == GetUnknownFields + 1) {
    this_00 = (UnknownFieldSet *)(param_1 + *(int *)(this + 0x14));
  }
  else {
    this_00 = (UnknownFieldSet *)(**(code **)(*(int *)this + 8))();
  }
  iVar1 = UnknownFieldSet::SpaceUsedExcludingSelf(this_00);
  iVar7 = iVar7 + iVar1;
  if (*(int *)(this + 0x18) != -1) {
    iVar1 = ExtensionSet::SpaceUsedExcludingSelf((ExtensionSet *)(param_1 + *(int *)(this + 0x18)));
    iVar7 = iVar7 + iVar1;
  }
  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x18) < 1) {
    return iVar7;
  }
  iVar4 = 0;
LAB_00087c02:
  do {
    iVar3 = iVar4 * 0x48 + *(int *)(iVar1 + 0x1c);
    iVar2 = *(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar3 + 0x18) * 4);
    if (*(int *)(iVar3 + 0x1c) != 3) {
      if (iVar2 == 9) {
        if (*(char *)(iVar3 + 0x20) == '\0') {
          iVar5 = *(int *)(this + 8);
          iVar2 = *(int *)(*(int *)(iVar3 + 0x24) + 0x1c);
        }
        else if (*(int *)(iVar3 + 0x28) == 0) {
          iVar5 = *(int *)(this + 8);
          iVar2 = *(int *)(*(int *)(iVar3 + 0x10) + 0x40);
        }
        else {
          iVar2 = *(int *)(*(int *)(iVar3 + 0x28) + 0x3c);
          iVar5 = *(int *)(this + 8);
        }
        iVar2 = *(int *)(*(int *)(this + 0xc) + (iVar3 - iVar2 >> 3) * -0x1c71c71c);
        if (*(string **)(iVar5 + iVar2) != *(string **)(param_1 + iVar2)) {
          iVar2 = StringSpaceUsedExcludingSelf(*(string **)(param_1 + iVar2));
          iVar1 = *(int *)(this + 4);
          iVar7 = iVar7 + 0x18 + iVar2;
        }
      }
      else if ((iVar2 == 10) && (*(Message **)(this + 8) != param_1)) {
        if (*(char *)(iVar3 + 0x20) == '\0') {
          iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
        }
        else if (*(int *)(iVar3 + 0x28) == 0) {
          iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x10) + 0x40) >> 3) * 0x38e38e39;
        }
        else {
          iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
        }
        if (*(int **)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar2 * 4)) != (int *)0x0) {
          iVar2 = (**(code **)(**(int **)(param_1 + *(int *)(*(int *)(this + 0xc) + iVar2 * 4)) +
                              0x40))();
          iVar1 = *(int *)(this + 4);
          iVar7 = iVar7 + iVar2;
        }
      }
      goto switchD_00087c1a_default;
    }
    switch(iVar2) {
    case 1:
    case 3:
    case 6:
    case 8:
      if (*(char *)(iVar3 + 0x20) == '\0') {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
      }
      else if (*(int *)(iVar3 + 0x28) == 0) {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x10) + 0x40) >> 3) * 0x38e38e39;
      }
      else {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
      }
      iVar2 = *(int *)(*(int *)(this + 0xc) + iVar2 * 4);
      if (*(int *)(param_1 + iVar2) != 0) {
        iVar4 = iVar4 + 1;
        iVar7 = iVar7 + *(int *)(param_1 + iVar2 + 8) * 4;
        if (*(int *)(iVar1 + 0x18) <= iVar4) {
          return iVar7;
        }
        goto LAB_00087c02;
      }
      break;
    case 2:
    case 4:
    case 5:
      if (*(char *)(iVar3 + 0x20) == '\0') {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
      }
      else if (*(int *)(iVar3 + 0x28) == 0) {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x10) + 0x40) >> 3) * 0x38e38e39;
      }
      else {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
      }
      iVar2 = *(int *)(*(int *)(this + 0xc) + iVar2 * 4);
      if (*(int *)(param_1 + iVar2) != 0) {
        iVar7 = iVar7 + *(int *)(param_1 + iVar2 + 8) * 8;
      }
      break;
    case 7:
      if (*(char *)(iVar3 + 0x20) == '\0') {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
      }
      else if (*(int *)(iVar3 + 0x28) == 0) {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x10) + 0x40) >> 3) * 0x38e38e39;
      }
      else {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
      }
      iVar2 = *(int *)(*(int *)(this + 0xc) + iVar2 * 4);
      if (*(int *)(param_1 + iVar2) != 0) {
        iVar7 = iVar7 + *(int *)(param_1 + iVar2 + 8);
      }
      break;
    case 9:
      if (*(char *)(iVar3 + 0x20) == '\0') {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
      }
      else if (*(int *)(iVar3 + 0x28) == 0) {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x10) + 0x40) >> 3) * 0x38e38e39;
      }
      else {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
      }
      iVar2 = *(int *)(*(int *)(this + 0xc) + iVar2 * 4);
      pMVar6 = param_1 + iVar2;
      iVar3 = *(int *)(param_1 + iVar2);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(pMVar6 + 0xc) << 2;
      }
      if (0 < *(int *)(pMVar6 + 8)) {
        iVar1 = 0;
        while( true ) {
          iVar5 = iVar1 * 4;
          iVar1 = iVar1 + 1;
          iVar3 = StringSpaceUsedExcludingSelf(*(string **)(iVar3 + iVar5));
          iVar2 = iVar2 + iVar3 + 0x18;
          if (*(int *)(pMVar6 + 8) <= iVar1) break;
          iVar3 = *(int *)pMVar6;
        }
        iVar1 = *(int *)(this + 4);
      }
      goto LAB_00087d76;
    case 10:
      if (*(char *)(iVar3 + 0x20) == '\0') {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
      }
      else if (*(int *)(iVar3 + 0x28) == 0) {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x10) + 0x40) >> 3) * 0x38e38e39;
      }
      else {
        iVar2 = (iVar3 - *(int *)(*(int *)(iVar3 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
      }
      iVar2 = *(int *)(*(int *)(this + 0xc) + iVar2 * 4);
      pMVar6 = param_1 + iVar2;
      iVar3 = *(int *)(param_1 + iVar2);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(pMVar6 + 0xc) << 2;
      }
      if (0 < *(int *)(pMVar6 + 8)) {
        iVar1 = 0;
        while( true ) {
          iVar5 = iVar1 * 4;
          iVar1 = iVar1 + 1;
          iVar3 = (**(code **)(**(int **)(iVar3 + iVar5) + 0x40))();
          iVar2 = iVar2 + iVar3;
          if (*(int *)(pMVar6 + 8) <= iVar1) break;
          iVar3 = *(int *)pMVar6;
        }
        iVar1 = *(int *)(this + 4);
      }
LAB_00087d76:
      iVar7 = iVar7 + iVar2;
    }
switchD_00087c1a_default:
    iVar4 = iVar4 + 1;
    if (*(int *)(iVar1 + 0x18) <= iVar4) {
      return iVar7;
    }
  } while( true );
}
