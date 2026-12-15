// 功能：实现 SerializeFieldWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes、SerializeMessageSetItemWithCachedSizes、io::CodedOutputStream::WriteVarint32、FieldDataOnlyByteSize、WireFormatLite::WriteDouble，操作全局量 LAB_000…
// 名称：SerializeFieldWithCachedSizes
// 地址：0x934f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes(google::protobuf::FieldDescriptor
   const*, google::protobuf::Message const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes
               (FieldDescriptor *param_1,Message *param_2,CodedOutputStream *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  string *psVar4;
  MessageLite *pMVar5;
  uint uVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  byte bVar9;
  code *pcVar10;
  byte bVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined4 uVar13;
  undefined4 extraout_s1_00;
  longlong lVar14;
  ulonglong uVar15;
  int local_4c;
  undefined1 *local_40;
  int *local_3c;
  undefined1 local_38 [20];

  pcVar10 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar10 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(&local_40);
    piVar7 = local_3c;
  }
  else {
    piVar7 = (int *)(*pcVar10)(param_2);
  }
  if (((param_1[0x20] == (FieldDescriptor)0x0) ||
      (*(char *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x30) == '\0')) ||
     (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_1 + 0x18) * 4) != 10)) {
    if (*(int *)(param_1 + 0x1c) == 3) goto LAB_000938d0;
    iVar1 = (**(code **)(*piVar7 + 0x14))(piVar7,param_2,param_1);
    if (iVar1 == 0) {
      return;
    }
    local_4c = 1;
    bVar11 = 0;
    if (*(char *)(*(int *)(param_1 + 0x38) + 0x24) == '\0') goto LAB_00093556;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 3) {
      SerializeMessageSetItemWithCachedSizes(param_1,param_2,param_3);
      return;
    }
LAB_000938d0:
    local_4c = (**(code **)(*piVar7 + 0x18))(piVar7,param_2,param_1);
    bVar11 = *(byte *)(*(int *)(param_1 + 0x38) + 0x24);
    bVar9 = bVar11 & 1;
    if (local_4c < 1) {
      bVar9 = 0;
    }
    if (bVar9 == 0) {
      if (local_4c < 1) {
        return;
      }
      goto LAB_00093556;
    }
  }
  bVar11 = 1;
  io::CodedOutputStream::WriteVarint32(param_3,*(int *)(param_1 + 0x14) << 3 | 2);
  uVar6 = FieldDataOnlyByteSize(param_1,param_2);
  io::CodedOutputStream::WriteVarint32(param_3,uVar6);
LAB_00093556:
  iVar1 = 0;
  do {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      if (*(int *)(param_1 + 0x1c) == 3) {
        uVar12 = (**(code **)(*piVar7 + 0xa0))(piVar7,param_2,param_1,iVar1);
        uVar8 = extraout_r1_00;
        uVar13 = extraout_s1_00;
      }
      else {
        uVar12 = (**(code **)(*piVar7 + 0x48))(piVar7,param_2,param_1);
        uVar8 = extraout_r1;
        uVar13 = extraout_s1;
      }
      if (bVar11 == 0) {
        WireFormatLite::WriteDouble
                  (*(int *)(param_1 + 0x14),(double)CONCAT44(uVar13,uVar12),param_3);
      }
      else {
LAB_000937da:
        io::CodedOutputStream::WriteLittleEndian64(CONCAT44(uVar8,param_3));
      }
      break;
    case 2:
      if (*(int *)(param_1 + 0x1c) == 3) {
        fVar3 = (float)(**(code **)(*piVar7 + 0x9c))(piVar7,param_2,param_1,iVar1);
      }
      else {
        fVar3 = (float)(**(code **)(*piVar7 + 0x44))(piVar7,param_2,param_1);
      }
      if (bVar11 == 0) {
        WireFormatLite::WriteFloat(*(int *)(param_1 + 0x14),fVar3,param_3);
      }
      else {
LAB_0009378c:
        io::CodedOutputStream::WriteLittleEndian32(param_3,(uint)fVar3);
      }
      break;
    case 3:
      if (*(int *)(param_1 + 0x1c) == 3) {
        lVar14 = (**(code **)(*piVar7 + 0x90))(piVar7,param_2,param_1,iVar1);
      }
      else {
        lVar14 = (**(code **)(*piVar7 + 0x38))(piVar7,param_2,param_1);
      }
      uVar6 = (uint)((ulonglong)lVar14 >> 0x20);
      if (bVar11 == 0) {
        WireFormatLite::WriteInt64(*(int *)(param_1 + 0x14),lVar14,param_3);
      }
      else {
LAB_0009391e:
        io::CodedOutputStream::WriteVarint64(CONCAT44(uVar6,param_3));
      }
      break;
    case 4:
      if (*(int *)(param_1 + 0x1c) == 3) {
        uVar15 = (**(code **)(*piVar7 + 0x98))(piVar7,param_2,param_1,iVar1);
      }
      else {
        uVar15 = (**(code **)(*piVar7 + 0x40))(piVar7,param_2,param_1);
      }
      uVar6 = (uint)(uVar15 >> 0x20);
      if (bVar11 != 0) goto LAB_0009391e;
      WireFormatLite::WriteUInt64(*(int *)(param_1 + 0x14),uVar15,param_3);
      break;
    case 5:
      if (*(int *)(param_1 + 0x1c) == 3) {
        uVar6 = (**(code **)(*piVar7 + 0x8c))(piVar7,param_2,param_1,iVar1);
      }
      else {
        uVar6 = (**(code **)(*piVar7 + 0x34))(piVar7,param_2,param_1);
      }
      if (bVar11 != 0) {
LAB_00093914:
        if (-1 < (int)uVar6) goto LAB_000937b2;
        goto LAB_0009391e;
      }
      WireFormatLite::WriteInt32(*(int *)(param_1 + 0x14),uVar6,param_3);
      break;
    case 6:
      if (*(int *)(param_1 + 0x1c) == 3) {
        uVar15 = (**(code **)(*piVar7 + 0x98))(piVar7,param_2,param_1,iVar1);
      }
      else {
        uVar15 = (**(code **)(*piVar7 + 0x40))(piVar7,param_2,param_1);
      }
      uVar8 = (undefined4)(uVar15 >> 0x20);
      if (bVar11 != 0) goto LAB_000937da;
      WireFormatLite::WriteFixed64(*(int *)(param_1 + 0x14),uVar15,param_3);
      break;
    case 7:
      if (*(int *)(param_1 + 0x1c) == 3) {
        fVar3 = (float)(**(code **)(*piVar7 + 0x94))(piVar7,param_2,param_1,iVar1);
      }
      else {
        fVar3 = (float)(**(code **)(*piVar7 + 0x3c))(piVar7,param_2,param_1);
      }
      if (bVar11 != 0) goto LAB_0009378c;
      WireFormatLite::WriteFixed32(*(int *)(param_1 + 0x14),(uint)fVar3,param_3);
      break;
    case 8:
      if (*(int *)(param_1 + 0x1c) == 3) {
        uVar6 = (**(code **)(*piVar7 + 0xa4))(piVar7,param_2,param_1,iVar1);
      }
      else {
        uVar6 = (**(code **)(*piVar7 + 0x4c))(piVar7,param_2,param_1);
      }
      if (bVar11 == 0) {
        WireFormatLite::WriteBool(*(int *)(param_1 + 0x14),SUB41(uVar6,0),param_3);
      }
      else {
LAB_000937b2:
        io::CodedOutputStream::WriteVarint32(param_3,uVar6);
      }
      break;
    case 9:
      local_38[0] = 0;
      local_3c = (int *)0x0;
      if (*(int *)(param_1 + 0x1c) == 3) {
        local_40 = local_38;
        psVar4 = (string *)(**(code **)(*piVar7 + 0xb4))(piVar7,param_2,param_1,iVar1,&local_40);
      }
      else {
        local_40 = local_38;
        psVar4 = (string *)(**(code **)(*piVar7 + 0x5c))(piVar7,param_2,param_1,&local_40);
      }
      WireFormatLite::WriteString(*(int *)(param_1 + 0x14),psVar4,param_3);
      goto LAB_00093704;
    case 10:
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x1c) == 3) {
        pMVar5 = (MessageLite *)(**(code **)(*piVar7 + 0xb0))(piVar7,param_2,param_1,iVar1);
      }
      else {
        pMVar5 = (MessageLite *)(**(code **)(*piVar7 + 0x58))(piVar7,param_2,param_1,0);
      }
      WireFormatLite::WriteGroup(iVar2,pMVar5,param_3);
      break;
    case 0xb:
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x1c) == 3) {
        pMVar5 = (MessageLite *)(**(code **)(*piVar7 + 0xb0))(piVar7,param_2,param_1,iVar1);
      }
      else {
        pMVar5 = (MessageLite *)(**(code **)(*piVar7 + 0x58))(piVar7,param_2,param_1,0);
      }
      WireFormatLite::WriteMessage(iVar2,pMVar5,param_3);
      break;
    case 0xc:
      local_38[0] = 0;
      local_3c = (int *)0x0;
      if (*(int *)(param_1 + 0x1c) == 3) {
        local_40 = local_38;
        psVar4 = (string *)(**(code **)(*piVar7 + 0xb4))(piVar7,param_2,param_1,iVar1,&local_40);
      }
      else {
        local_40 = local_38;
        psVar4 = (string *)(**(code **)(*piVar7 + 0x5c))(piVar7,param_2,param_1,&local_40);
      }
      WireFormatLite::WriteBytes(*(int *)(param_1 + 0x14),psVar4,param_3);
LAB_00093704:
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      break;
    case 0xd:
      if (*(int *)(param_1 + 0x1c) == 3) {
        uVar6 = (**(code **)(*piVar7 + 0x94))(piVar7,param_2,param_1,iVar1);
      }
      else {
        uVar6 = (**(code **)(*piVar7 + 0x3c))(piVar7,param_2,param_1);
      }
      if (bVar11 != 0) goto LAB_000937b2;
      WireFormatLite::WriteUInt32(*(int *)(param_1 + 0x14),uVar6,param_3);
      break;
    case 0xe:
      if (*(int *)(param_1 + 0x1c) == 3) {
        iVar2 = (**(code **)(*piVar7 + 0xac))(piVar7,param_2,param_1,iVar1);
      }
      else {
        iVar2 = (**(code **)(*piVar7 + 0x54))(piVar7,param_2,param_1);
      }
      uVar6 = *(uint *)(iVar2 + 8);
      if (bVar11 != 0) goto LAB_00093914;
      WireFormatLite::WriteEnum(*(int *)(param_1 + 0x14),uVar6,param_3);
      break;
    case 0xf:
      if (*(int *)(param_1 + 0x1c) == 3) {
        fVar3 = (float)(**(code **)(*piVar7 + 0x8c))(piVar7,param_2,param_1,iVar1);
      }
      else {
        fVar3 = (float)(**(code **)(*piVar7 + 0x34))(piVar7,param_2,param_1);
      }
      if (bVar11 != 0) goto LAB_0009378c;
      WireFormatLite::WriteSFixed32(*(int *)(param_1 + 0x14),(int)fVar3,param_3);
      break;
    case 0x10:
      if (*(int *)(param_1 + 0x1c) == 3) {
        lVar14 = (**(code **)(*piVar7 + 0x90))(piVar7,param_2,param_1,iVar1);
      }
      else {
        lVar14 = (**(code **)(*piVar7 + 0x38))(piVar7,param_2,param_1);
      }
      uVar8 = (undefined4)((ulonglong)lVar14 >> 0x20);
      if (bVar11 != 0) goto LAB_000937da;
      WireFormatLite::WriteSFixed64(*(int *)(param_1 + 0x14),lVar14,param_3);
      break;
    case 0x11:
      if (*(int *)(param_1 + 0x1c) == 3) {
        iVar2 = (**(code **)(*piVar7 + 0x8c))(piVar7,param_2,param_1,iVar1);
      }
      else {
        iVar2 = (**(code **)(*piVar7 + 0x34))(piVar7,param_2,param_1);
      }
      if (bVar11 == 0) {
        WireFormatLite::WriteSInt32(*(int *)(param_1 + 0x14),iVar2,param_3);
      }
      else {
        io::CodedOutputStream::WriteVarint32(param_3,iVar2 >> 0x1f ^ iVar2 << 1);
      }
      break;
    case 0x12:
      if (*(int *)(param_1 + 0x1c) == 3) {
        lVar14 = (**(code **)(*piVar7 + 0x90))(piVar7,param_2,param_1,iVar1);
      }
      else {
        lVar14 = (**(code **)(*piVar7 + 0x38))(piVar7,param_2,param_1);
      }
      if (bVar11 == 0) {
        WireFormatLite::WriteSInt64(*(int *)(param_1 + 0x14),lVar14,param_3);
      }
      else {
        io::CodedOutputStream::WriteVarint64
                  (CONCAT44((int)((ulonglong)lVar14 >> 0x20) * 2 +
                            (uint)CARRY4((uint)lVar14,(uint)lVar14),param_3));
      }
    }
    iVar1 = iVar1 + 1;
    if (local_4c <= iVar1) {
      return;
    }
  } while( true );
}
