// 功能：实现 DiscardUnknownFields：处理相关业务逻辑；调用 google::protobuf::internal::ReflectionOps::DiscardUnknownFields、UnknownFieldSet::ClearFallback、operator_delete，操作全局量 LAB_00089e96，根据条件分支处理，包含循环遍历。
// 名称：DiscardUnknownFields
// 地址：0x89df0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ReflectionOps::DiscardUnknownFields(google::protobuf::Message*) */

void google::protobuf::internal::ReflectionOps::DiscardUnknownFields(Message *param_1)

{
  UnknownFieldSet *this;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *local_34;
  int *local_30;
  undefined4 uStack_2c;

  pcVar5 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar5 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))(&local_34,param_1);
    piVar4 = local_30;
  }
  else {
    piVar4 = (int *)(*pcVar5)();
  }
  this = (UnknownFieldSet *)(**(code **)(*piVar4 + 0xc))(piVar4,param_1);
  if (*(int *)this != 0) {
    UnknownFieldSet::ClearFallback(this);
  }
  local_34 = (void *)0x0;
  local_30 = (void *)0x0;
  uStack_2c = 0;
  (**(code **)(*piVar4 + 0x30))(piVar4,param_1,&local_34);
  pvVar2 = local_34;
  if (local_30 != local_34) {
    uVar6 = 0;
    piVar1 = local_30;
    do {
      while (iVar7 = *(int *)((int)pvVar2 + uVar6 * 4),
            *(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar7 + 0x18) * 4) == 10) {
        if (*(int *)(iVar7 + 0x1c) == 3) {
          iVar3 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1,iVar7);
          if (0 < iVar3) {
            iVar8 = 0;
            do {
              piVar1 = (int *)(**(code **)(*piVar4 + 0xdc))(piVar4,param_1,iVar7,iVar8);
              (**(code **)(*piVar1 + 0x3c))();
              iVar8 = iVar8 + 1;
            } while (iVar3 != iVar8);
          }
        }
        else {
          piVar1 = (int *)(**(code **)(*piVar4 + 0x84))(piVar4,param_1,iVar7,0);
          (**(code **)(*piVar1 + 0x3c))();
        }
        uVar6 = uVar6 + 1;
        pvVar2 = local_34;
        piVar1 = local_30;
        if ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar6) goto LAB_00089e96;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)piVar1 - (int)pvVar2 >> 2));
  }
LAB_00089e96:
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}
