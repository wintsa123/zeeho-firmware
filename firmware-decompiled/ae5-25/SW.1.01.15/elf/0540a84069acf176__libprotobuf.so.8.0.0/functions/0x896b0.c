// 功能：实现 Merge：复制、移动或整理数据；调用 google::protobuf::internal::ReflectionOps::Merge、LogMessage::LogMessage、LogMessage::~LogMessage、GetDescriptor、operator_delete，使用字符串 "google/protobuf/reflection_ops.cc"，并访问全局量 LAB_00089a20，按多分支选择处理路径。
// 名称：Merge
// 地址：0x896b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ReflectionOps::Merge(google::protobuf::Message const&,
   google::protobuf::Message*) */

void google::protobuf::internal::ReflectionOps::Merge(Message *param_1,Message *param_2)

{
  undefined1 *puVar1;
  LogMessage *pLVar2;
  int *piVar3;
  undefined4 uVar4;
  UnknownFieldSet *this;
  UnknownFieldSet *pUVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  uint local_78;
  code *local_64;
  void *local_58;
  void *local_54;
  undefined4 uStack_50;
  undefined1 *local_4c;
  int *local_48;
  undefined1 auStack_44 [32];

  if (param_1 == param_2) {
    LogMessage::LogMessage((LogMessage *)&local_4c,3,"google/protobuf/reflection_ops.cc",0x37);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<((LogMessage *)&local_4c,"CHECK failed: (&from) != (to): ");
    LogFinisher::operator=((LogFinisher *)&local_58,pLVar2);
    LogMessage::~LogMessage((LogMessage *)&local_4c);
  }
  (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_4c,param_1);
  puVar1 = local_4c;
  (**(code **)(*(int *)param_2 + 0x4c))((LogMessage *)&local_4c,param_2);
  if (puVar1 != local_4c) {
    LogMessage::LogMessage((LogMessage *)&local_4c,3,"google/protobuf/reflection_ops.cc",0x3a);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_4c,
                        "CHECK failed: (to->GetDescriptor()) == (descriptor): ");
    pLVar2 = (LogMessage *)
             LogMessage::operator<<(pLVar2,"Tried to merge messages of different types.");
    LogFinisher::operator=((LogFinisher *)&local_58,pLVar2);
    LogMessage::~LogMessage((LogMessage *)&local_4c);
  }
  pcVar9 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar9 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_4c,param_1);
    piVar8 = local_48;
  }
  else {
    piVar8 = (int *)(*pcVar9)(param_1);
  }
  pcVar9 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar9 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))((LogMessage *)&local_4c,param_2);
    piVar7 = local_48;
  }
  else {
    piVar7 = (int *)(*pcVar9)(param_2);
  }
  local_58 = (void *)0x0;
  local_54 = (void *)0x0;
  uStack_50 = 0;
  (**(code **)(*piVar8 + 0x30))(piVar8,param_1,&local_58);
  if (local_54 != local_58) {
    local_78 = 0;
    pvVar10 = local_54;
    pvVar11 = local_58;
    do {
      iVar12 = *(int *)((int)pvVar11 + local_78 * 4);
      if (*(int *)(iVar12 + 0x1c) == 3) {
        iVar6 = (**(code **)(*piVar8 + 0x18))(piVar8,param_1,iVar12);
        if (0 < iVar6) {
          iVar13 = 0;
          do {
            switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar12 + 0x18) * 4)
                  ) {
            case 1:
              local_64 = *(code **)(*piVar7 + 0xe0);
              uVar4 = (**(code **)(*piVar8 + 0x8c))(piVar8,param_1,iVar12,iVar13);
              goto LAB_00089a20;
            case 2:
              local_64 = *(code **)(*piVar7 + 0xe4);
              (**(code **)(*piVar8 + 0x90))(piVar8,param_1,iVar12,iVar13);
              goto LAB_00089adc;
            case 3:
              local_64 = *(code **)(*piVar7 + 0xe8);
              uVar4 = (**(code **)(*piVar8 + 0x94))(piVar8,param_1,iVar12,iVar13);
              goto LAB_00089a20;
            case 4:
              local_64 = *(code **)(*piVar7 + 0xec);
              (**(code **)(*piVar8 + 0x98))(piVar8,param_1,iVar12,iVar13);
LAB_00089adc:
              (*local_64)(piVar7,param_2,iVar12);
              break;
            case 5:
              pcVar9 = *(code **)(*piVar7 + 0xf4);
              (**(code **)(*piVar8 + 0xa0))(piVar8,param_1,iVar12,iVar13);
              (*pcVar9)(piVar7,param_2,iVar12);
              break;
            case 6:
              pcVar9 = *(code **)(*piVar7 + 0xf0);
              (**(code **)(*piVar8 + 0x9c))(piVar8,param_1,iVar12,iVar13);
              (*pcVar9)(piVar7,param_2,iVar12);
              break;
            case 7:
              pcVar9 = *(code **)(*piVar7 + 0xf8);
              uVar4 = (**(code **)(*piVar8 + 0xa4))(piVar8,param_1,iVar12,iVar13);
              (*pcVar9)(piVar7,param_2,iVar12,uVar4);
              break;
            case 8:
              local_64 = *(code **)(*piVar7 + 0x100);
              uVar4 = (**(code **)(*piVar8 + 0xac))(piVar8,param_1,iVar12,iVar13);
LAB_00089a20:
              (*local_64)(piVar7,param_2,iVar12,uVar4);
              break;
            case 9:
              pcVar9 = *(code **)(*piVar7 + 0xfc);
              (**(code **)(*piVar8 + 0xa8))((LogMessage *)&local_4c,piVar8,param_1,iVar12,iVar13);
              (*pcVar9)(piVar7,param_2,iVar12,(LogMessage *)&local_4c);
              if (local_4c != auStack_44) {
                operator_delete(local_4c);
              }
              break;
            case 10:
              piVar3 = (int *)(**(code **)(*piVar7 + 0x104))(piVar7,param_2,iVar12,0);
              pcVar9 = *(code **)(*piVar3 + 0x38);
              uVar4 = (**(code **)(*piVar8 + 0xb0))(piVar8,param_1,iVar12,iVar13);
              (*pcVar9)(piVar3,uVar4);
            }
            iVar13 = iVar13 + 1;
          } while (iVar6 != iVar13);
        }
        goto LAB_000897e8;
      }
      switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar12 + 0x18) * 4)) {
      case 1:
        pcVar9 = *(code **)(*piVar7 + 0x60);
        uVar4 = (**(code **)(*piVar8 + 0x34))(piVar8,param_1,iVar12);
        goto LAB_00089874;
      case 2:
        pcVar9 = *(code **)(*piVar7 + 100);
        (**(code **)(*piVar8 + 0x38))(piVar8,param_1,iVar12);
        goto LAB_000898f0;
      case 3:
        pcVar9 = *(code **)(*piVar7 + 0x68);
        uVar4 = (**(code **)(*piVar8 + 0x3c))(piVar8,param_1,iVar12);
        goto LAB_00089874;
      case 4:
        pcVar9 = *(code **)(*piVar7 + 0x6c);
        (**(code **)(*piVar8 + 0x40))(piVar8,param_1,iVar12);
LAB_000898f0:
        (*pcVar9)(piVar7,param_2,iVar12);
        break;
      case 5:
        pcVar9 = *(code **)(*piVar7 + 0x74);
        (**(code **)(*piVar8 + 0x48))(piVar8,param_1,iVar12);
        (*pcVar9)(piVar7,param_2,iVar12);
        break;
      case 6:
        pcVar9 = *(code **)(*piVar7 + 0x70);
        (**(code **)(*piVar8 + 0x44))(piVar8,param_1,iVar12);
        (*pcVar9)(piVar7,param_2,iVar12);
        break;
      case 7:
        pcVar9 = *(code **)(*piVar7 + 0x78);
        uVar4 = (**(code **)(*piVar8 + 0x4c))(piVar8,param_1,iVar12);
        (*pcVar9)(piVar7,param_2,iVar12,uVar4);
        break;
      case 8:
        pcVar9 = *(code **)(*piVar7 + 0x80);
        uVar4 = (**(code **)(*piVar8 + 0x54))(piVar8,param_1,iVar12);
LAB_00089874:
        (*pcVar9)(piVar7,param_2,iVar12,uVar4);
        break;
      case 9:
        pcVar9 = *(code **)(*piVar7 + 0x7c);
        (**(code **)(*piVar8 + 0x50))((LogMessage *)&local_4c,piVar8,param_1,iVar12);
        (*pcVar9)(piVar7,param_2,iVar12,(LogMessage *)&local_4c);
        if (local_4c == auStack_44) break;
        operator_delete(local_4c);
        pvVar10 = local_54;
        pvVar11 = local_58;
        goto switchD_000897ac_default;
      case 10:
        piVar3 = (int *)(**(code **)(*piVar7 + 0x84))(piVar7,param_2,iVar12,0);
        pcVar9 = *(code **)(*piVar3 + 0x38);
        uVar4 = (**(code **)(*piVar8 + 0x58))(piVar8,param_1,iVar12,0);
        (*pcVar9)(piVar3,uVar4);
        break;
      default:
        goto switchD_000897ac_default;
      }
LAB_000897e8:
      pvVar10 = local_54;
      pvVar11 = local_58;
switchD_000897ac_default:
      local_78 = local_78 + 1;
    } while (local_78 < (uint)((int)pvVar10 - (int)pvVar11 >> 2));
  }
  this = (UnknownFieldSet *)(**(code **)(*piVar7 + 0xc))(piVar7,param_2);
  pUVar5 = (UnknownFieldSet *)(**(code **)(*piVar8 + 8))(piVar8,param_1);
  UnknownFieldSet::MergeFrom(this,pUVar5);
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  return;
}
