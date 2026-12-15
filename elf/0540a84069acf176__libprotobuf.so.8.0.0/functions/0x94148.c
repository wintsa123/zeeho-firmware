// 功能：实现 ParseAndMergePartial：解析输入并执行相应处理流程；调用 google::protobuf::internal::WireFormat::ParseAndMergePartial、io::CodedInputStream::ReadTagFallback、ParseAndMergeField、Descriptor::FindFieldByNumber、Descriptor::IsExtensionNumber，操作全局量 LAB_000941f4、LAB_000941b0，根据条件分支…
// 名称：ParseAndMergePartial
// 地址：0x94148
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::ParseAndMergePartial(google::protobuf::io::CodedInputStream*,
   google::protobuf::Message*) */

undefined4
google::protobuf::internal::WireFormat::ParseAndMergePartial
          (CodedInputStream *param_1,Message *param_2)

{
  FieldDescriptor *pFVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  Descriptor *local_28;
  int *local_24;

  (**(code **)(*(int *)param_2 + 0x4c))(&local_28);
  pcVar4 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar4 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(&local_28,param_2);
    piVar3 = local_24;
  }
  else {
    piVar3 = (int *)(*pcVar4)(param_2);
  }
  do {
    while( true ) {
      pbVar6 = *(byte **)(param_1 + 4);
      if ((pbVar6 < *(byte **)(param_1 + 8)) && (uVar7 = (uint)*pbVar6, -1 < (int)(uVar7 << 0x18)))
      {
        *(uint *)(param_1 + 0x14) = uVar7;
        *(byte **)(param_1 + 4) = pbVar6 + 1;
      }
      else {
        uVar7 = io::CodedInputStream::ReadTagFallback(param_1);
        *(uint *)(param_1 + 0x14) = uVar7;
      }
      if ((uVar7 == 0) || ((uVar7 & 7) == 4)) {
        return 1;
      }
      if (local_28 != (Descriptor *)0x0) break;
LAB_000941f4:
      pFVar1 = (FieldDescriptor *)0x0;
LAB_000941b0:
      iVar2 = ParseAndMergeField(uVar7,pFVar1,param_2,param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar8 = uVar7 >> 3;
    pFVar1 = (FieldDescriptor *)Descriptor::FindFieldByNumber(local_28,uVar8);
    if (pFVar1 != (FieldDescriptor *)0x0) goto LAB_000941b0;
    iVar2 = Descriptor::IsExtensionNumber(local_28,uVar8);
    if (iVar2 != 0) {
      if (*(DescriptorPool **)(param_1 + 0x34) == (DescriptorPool *)0x0) {
        pFVar1 = (FieldDescriptor *)(**(code **)(*piVar3 + 0x10c))(piVar3,uVar8);
      }
      else {
        pFVar1 = (FieldDescriptor *)
                 DescriptorPool::FindExtensionByNumber
                           (*(DescriptorPool **)(param_1 + 0x34),local_28,uVar8);
      }
      if (pFVar1 != (FieldDescriptor *)0x0) goto LAB_000941b0;
    }
    if (uVar7 == 0xb) {
      bVar5 = *(byte *)(*(int *)(local_28 + 0x10) + 0x30) & 1;
    }
    else {
      bVar5 = 0;
    }
    if (bVar5 == 0) goto LAB_000941f4;
    iVar2 = ParseAndMergeMessageSetItem(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}
