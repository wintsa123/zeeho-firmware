// 功能：实现 ValidateFileOptions：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateFileOptions、ValidateMessageOptions、ValidateEnumOptions、ValidateServiceOptions、ValidateFieldOptions，使用字符串 "Files that do not use optimize_for = LITE_RUN…"，根据条件分支处理，包含循环遍历。
// 名称：ValidateFileOptions
// 地址：0x6c464
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateFileOptions(google::protobuf::FileDescriptor*,
   google::protobuf::FileDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateFileOptions
          (DescriptorBuilder *this,FileDescriptor *param_1,FileDescriptorProto *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (0 < *(int *)(param_1 + 0x24)) {
    iVar3 = 0;
    do {
      ValidateMessageOptions
                (this,(Descriptor *)(*(int *)(param_1 + 0x28) + iVar3 * 0x40),
                 *(DescriptorProto **)(*(int *)(param_2 + 0x38) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    iVar3 = 0;
    do {
      ValidateEnumOptions(this,(EnumDescriptor *)(*(int *)(param_1 + 0x30) + iVar3 * 0x20),
                          *(EnumDescriptorProto **)(*(int *)(param_2 + 0x48) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x2c));
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    iVar3 = 0;
    do {
      ValidateServiceOptions
                (this,(ServiceDescriptor *)(iVar3 * 0x18 + *(int *)(param_1 + 0x38)),
                 *(ServiceDescriptorProto **)(*(int *)(param_2 + 0x58) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x34));
  }
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar3 = 0;
    do {
      ValidateFieldOptions
                (this,(FieldDescriptor *)(iVar3 * 0x48 + *(int *)(param_1 + 0x40)),
                 *(FieldDescriptorProto **)(*(int *)(param_2 + 0x68) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x3c));
  }
  iVar3 = FUN_0005ef18(param_1);
  if ((iVar3 == 0) && (0 < *(int *)(param_1 + 0xc))) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0005ef18(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4));
      if (iVar1 != 0) {
        uVar4 = *(undefined4 *)param_1;
        std::operator+((char *)&local_50,
                       (string *)
                       "Files that do not use optimize_for = LITE_RUNTIME cannot import files which do use this option.  This file is not lite, but it imports \""
                      );
        if (0x3fffffffU - local_4c < 0xb) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,0xa16b8);
        puVar5 = puVar2 + 2;
        if ((undefined4 *)*puVar2 == puVar5) {
          local_30 = *puVar5;
          uStack_2c = puVar2[3];
          uStack_28 = puVar2[4];
          uStack_24 = puVar2[5];
          local_38 = &local_30;
        }
        else {
          local_30 = puVar2[2];
          local_38 = (undefined4 *)*puVar2;
        }
        local_34 = puVar2[1];
        *(undefined1 *)(puVar2 + 2) = 0;
        *puVar2 = puVar5;
        puVar2[1] = 0;
        AddError(this,uVar4,param_2,9,&local_38);
        if (local_38 != &local_30) {
          operator_delete(local_38);
        }
        if (local_50 == auStack_48) {
          return;
        }
        operator_delete(local_50);
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xc));
  }
  return;
}
