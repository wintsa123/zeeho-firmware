// 功能：实现 ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>：查询、读取或获取所需数据；调用 io::CodedInputStream::ReadVarint32Fallback、Reserve，操作全局量 LAB_0007ece6，根据条件分支处理，包含循环遍历。
// 名称：ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
// 地址：0x7ec28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* bool google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<int,
   (google::protobuf::internal::WireFormatLite::FieldType)5>(int, unsigned int,
   google::protobuf::io::CodedInputStream*, google::protobuf::RepeatedField<int>*) */

bool google::protobuf::internal::WireFormatLite::
     ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
               (int param_1,uint param_2,CodedInputStream *param_3,RepeatedField *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_24;

  pbVar4 = *(byte **)(param_3 + 4);
  if ((pbVar4 < *(byte **)(param_3 + 8)) && (uVar5 = (uint)*pbVar4, -1 < (int)(uVar5 << 0x18))) {
    *(byte **)(param_3 + 4) = pbVar4 + 1;
  }
  else {
    iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_3,&local_24);
    if (iVar2 == 0) {
      return false;
    }
    uVar5 = local_24;
  }
  iVar2 = *(int *)(param_4 + 4);
  if (iVar2 == *(int *)(param_4 + 8)) {
    RepeatedField<int>::Reserve((RepeatedField<int> *)param_4,iVar2 + 1);
    iVar2 = *(int *)(param_4 + 4);
  }
  *(int *)(param_4 + 4) = iVar2 + 1;
  *(uint *)(*(int *)param_4 + iVar2 * 4) = uVar5;
  iVar2 = *(int *)(param_4 + 8) - *(int *)(param_4 + 4);
  if (0 < iVar2) {
    do {
      if (param_2 < 0x80) {
        pbVar6 = *(byte **)(param_3 + 4);
        pbVar4 = *(byte **)(param_3 + 8);
        if (pbVar4 <= pbVar6) {
          return true;
        }
        if (param_2 != *pbVar6) {
          return true;
        }
        pbVar6 = pbVar6 + 1;
        *(byte **)(param_3 + 4) = pbVar6;
      }
      else {
        if (0x3fff < param_2) {
          return true;
        }
        pbVar6 = *(byte **)(param_3 + 4);
        pbVar4 = *(byte **)(param_3 + 8);
        if ((int)pbVar4 - (int)pbVar6 < 2) {
          return true;
        }
        if ((uint)*pbVar6 != ((param_2 | 0xffffff80) & 0xff)) {
          return true;
        }
        if ((uint)pbVar6[1] != (param_2 & 0x7fff) >> 7) {
          return true;
        }
        pbVar6 = pbVar6 + 2;
        *(byte **)(param_3 + 4) = pbVar6;
      }
      if (pbVar6 < pbVar4) {
        bVar1 = *pbVar6;
        if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_0007ece6;
        *(byte **)(param_3 + 4) = pbVar6 + 1;
        uVar5 = (uint)bVar1;
      }
      else {
LAB_0007ece6:
        iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,&local_24);
        if (iVar3 == 0) {
          return false;
        }
        uVar5 = local_24;
      }
      iVar3 = *(int *)(param_4 + 4);
      iVar2 = iVar2 + -1;
      *(int *)(param_4 + 4) = iVar3 + 1;
      *(uint *)(*(int *)param_4 + iVar3 * 4) = uVar5;
    } while (iVar2 != 0);
  }
  return true;
}
