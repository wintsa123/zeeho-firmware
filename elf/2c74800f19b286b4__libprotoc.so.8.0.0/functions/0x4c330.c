// 功能：实现 GenerateSerializeWithCachedSizesBody：转换、编码或序列化数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizesBody、FUN_00048ff0、_M_realloc_insert<google::protobuf::Descriptor::ExtensionRange_const*>、GenerateSerializeOneField、Gene…
// 名称：GenerateSerializeWithCachedSizesBody
// 地址：0x4c330
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizesBody(google::protobuf::io::Printer*,
   bool) */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizesBody
          (MessageGenerator *this,Printer *param_1,bool param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  FieldDescriptor *pFVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  pvVar3 = (void *)FUN_00048ff0(*(undefined4 *)this);
  iVar6 = *(int *)this;
  piVar4 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  if (0 < *(int *)(iVar6 + 0x30)) {
    iVar12 = 0;
    do {
      local_38 = *(int *)(iVar6 + 0x34) + iVar12 * 8;
      if (local_30 == local_2c) {
        std::
        vector<google::protobuf::Descriptor::ExtensionRange_const*,std::allocator<google::protobuf::Descriptor::ExtensionRange_const*>>
        ::_M_realloc_insert<google::protobuf::Descriptor::ExtensionRange_const*>
                  ((vector<google::protobuf::Descriptor::ExtensionRange_const*,std::allocator<google::protobuf::Descriptor::ExtensionRange_const*>>
                    *)&local_34,local_30,&local_38);
        iVar6 = *(int *)this;
        if (*(int *)(iVar6 + 0x30) <= iVar12 + 1) goto LAB_0004c39a;
      }
      else {
        piVar4 = local_30 + 1;
        *local_30 = local_38;
        local_30 = piVar4;
        if (*(int *)(iVar6 + 0x30) <= iVar12 + 1) goto LAB_0004c39a;
      }
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_0004c40c:
  uVar13 = 0;
  iVar12 = 0;
  do {
    iVar14 = *(int *)(iVar6 + 0x18);
    if (iVar12 < iVar14) {
      uVar11 = (int)local_30 - (int)piVar4 >> 2;
joined_r0x0004c424:
      if (uVar13 == uVar11) {
        GenerateSerializeOneField
                  (this,param_1,*(FieldDescriptor **)((int)pvVar3 + iVar12 * 4),param_2);
        iVar14 = iVar12 + 1;
      }
      else {
        piVar4 = piVar4 + uVar13;
        pFVar10 = *(FieldDescriptor **)((int)pvVar3 + iVar12 * 4);
        if (*(int *)(pFVar10 + 0x14) < *(int *)*piVar4) {
          GenerateSerializeOneField(this,param_1,pFVar10,param_2);
          iVar14 = iVar12 + 1;
        }
        else {
          uVar13 = uVar13 + 1;
          GenerateSerializeOneExtensionRange(this,param_1,(ExtensionRange *)*piVar4,param_2);
          iVar14 = iVar12;
        }
      }
    }
    else {
      uVar11 = (int)local_30 - (int)piVar4 >> 2;
      if (uVar11 <= uVar13) {
        if (*(int *)(*(int *)(*(int *)(iVar6 + 8) + 0x44) + 0x28) != 3) {
          google::protobuf::io::Printer::Print((char *)param_1);
          google::protobuf::io::Printer::Indent();
          if (param_2) {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
          else {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
          google::protobuf::io::Printer::Outdent();
          google::protobuf::io::Printer::Print((char *)param_1);
          piVar4 = local_34;
        }
        if (piVar4 != (int *)0x0) {
          operator_delete(piVar4);
        }
        if (pvVar3 != (void *)0x0) {
          operator_delete__(pvVar3);
        }
        return;
      }
      if (iVar12 != iVar14) goto joined_r0x0004c424;
      piVar4 = piVar4 + uVar13;
      uVar13 = uVar13 + 1;
      GenerateSerializeOneExtensionRange(this,param_1,(ExtensionRange *)*piVar4,param_2);
    }
    iVar6 = *(int *)this;
    piVar4 = local_34;
    iVar12 = iVar14;
  } while( true );
LAB_0004c39a:
  piVar2 = local_30;
  piVar4 = local_34;
  if (local_34 == local_30) {
    piVar4 = local_30;
  }
  else {
    iVar6 = (int)local_30 - (int)local_34;
    FUN_000490a4(local_34,local_30,(0x1f - LZCOUNT(iVar6 >> 2)) * 2,0);
    if (iVar6 < 0x41) {
      FUN_00049458(piVar4,piVar2);
    }
    else {
      piVar7 = piVar4 + 0x10;
      FUN_00049458(piVar4,piVar7);
      if (piVar7 != piVar2) {
        piVar4 = piVar4 + 0xf;
        do {
          piVar8 = piVar7 + 1;
          piVar5 = (int *)*piVar7;
          piVar9 = (int *)*piVar4;
          iVar6 = *piVar5;
          iVar12 = *piVar9;
          piVar1 = piVar4;
          while (iVar6 < iVar12) {
            piVar1[1] = (int)piVar9;
            piVar9 = (int *)piVar1[-1];
            piVar7 = piVar1;
            piVar1 = piVar1 + -1;
            iVar12 = *piVar9;
          }
          *piVar7 = (int)piVar5;
          piVar7 = piVar8;
          piVar4 = piVar4 + 1;
        } while (piVar2 != piVar8);
        iVar6 = *(int *)this;
        piVar4 = local_34;
        goto LAB_0004c40c;
      }
    }
    iVar6 = *(int *)this;
    piVar4 = local_34;
  }
  goto LAB_0004c40c;
}
