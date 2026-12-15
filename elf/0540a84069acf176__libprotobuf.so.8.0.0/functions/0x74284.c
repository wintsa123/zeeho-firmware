// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray、DescriptorProto::SerializeWithCachedSizesToAr…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x74284
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray(uchar *param_1)

{
  uint uVar1;
  CodedOutputStream *pCVar2;
  uchar *puVar3;
  byte *in_r1;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  uchar *in_r3;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  int iVar9;
  undefined4 *puVar10;
  FileOptions *this;
  SourceCodeInfo *this_00;
  DescriptorProto *this_01;
  EnumDescriptorProto *this_02;
  ServiceDescriptorProto *this_03;
  FieldDescriptorProto *this_04;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uchar *in_stack_ffffffd8;

  iVar9 = *(int *)(param_1 + 0x84);
  if (iVar9 << 0x1f < 0) {
    puVar10 = *(undefined4 **)(param_1 + 8);
    *in_r1 = 10;
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],pbVar4);
    iVar9 = *(int *)(param_1 + 0x84);
  }
  if (iVar9 << 0x1e < 0) {
    puVar10 = *(undefined4 **)(param_1 + 0xc);
    *in_r1 = 0x12;
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],pbVar4);
  }
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar9 = 0;
    do {
      pbVar4 = in_r1 + 2;
      puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x10) + iVar9 * 4);
      *in_r1 = 0x1a;
      uVar1 = puVar10[1];
      if (uVar1 < 0x80) {
        in_r1[1] = (byte)uVar1;
      }
      else {
        pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
      }
      iVar9 = iVar9 + 1;
      in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],pbVar4);
    } while (iVar9 < *(int *)(param_1 + 0x14));
  }
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar9 = 0;
    do {
      pbVar4 = in_r1 + 2;
      this_01 = *(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar9 * 4);
      *in_r1 = 0x22;
      uVar1 = *(uint *)(this_01 + 0x60);
      if (uVar1 < 0x80) {
        in_r1[1] = (byte)uVar1;
      }
      else {
        pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
      }
      in_r1 = (byte *)DescriptorProto::SerializeWithCachedSizesToArray(this_01,pbVar4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x3c));
  }
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar9 = 0;
    do {
      pbVar4 = in_r1 + 2;
      this_02 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar9 * 4);
      *in_r1 = 0x2a;
      uVar1 = *(uint *)(this_02 + 0x20);
      if (uVar1 < 0x80) {
        in_r1[1] = (byte)uVar1;
      }
      else {
        pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
      }
      in_r1 = (byte *)EnumDescriptorProto::SerializeWithCachedSizesToArray(this_02,pbVar4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x4c));
  }
  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar9 = 0;
    do {
      pbVar4 = in_r1 + 2;
      this_03 = *(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar9 * 4);
      *in_r1 = 0x32;
      uVar1 = *(uint *)(this_03 + 0x20);
      if (uVar1 < 0x80) {
        in_r1[1] = (byte)uVar1;
      }
      else {
        pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
      }
      in_r1 = (byte *)ServiceDescriptorProto::SerializeWithCachedSizesToArray(this_03,pbVar4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x5c));
  }
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar9 = 0;
    do {
      pbVar4 = in_r1 + 2;
      this_04 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0x68) + iVar9 * 4);
      *in_r1 = 0x3a;
      uVar1 = *(uint *)(this_04 + 0x28);
      if (uVar1 < 0x80) {
        in_r1[1] = (byte)uVar1;
      }
      else {
        pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
      }
      in_r1 = (byte *)FieldDescriptorProto::SerializeWithCachedSizesToArray(this_04,pbVar4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x6c));
  }
  iVar9 = *(int *)(param_1 + 0x84);
  if (iVar9 << 0x16 < 0) {
    this = *(FileOptions **)(param_1 + 0x78);
    if (this == (FileOptions *)0x0) {
      this = *(FileOptions **)(default_instance_ + 0x78);
    }
    *in_r1 = 0x42;
    uVar1 = *(uint *)(this + 0x48);
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    in_r1 = (byte *)FileOptions::SerializeWithCachedSizesToArray(this,pbVar4);
    iVar9 = *(int *)(param_1 + 0x84);
  }
  if (iVar9 << 0x15 < 0) {
    this_00 = *(SourceCodeInfo **)(param_1 + 0x7c);
    if (this_00 == (SourceCodeInfo *)0x0) {
      this_00 = *(SourceCodeInfo **)(default_instance_ + 0x7c);
    }
    *in_r1 = 0x4a;
    uVar1 = *(uint *)(this_00 + 0x18);
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    in_r1 = (byte *)SourceCodeInfo::SerializeWithCachedSizesToArray(this_00,pbVar4);
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar9 = 0;
    do {
      while( true ) {
        pCVar2 = *(CodedOutputStream **)(*(int *)(param_1 + 0x20) + iVar9 * 4);
        *in_r1 = 0x50;
        if (-1 < (int)pCVar2) break;
        in_r1 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                                  (pCVar2,CONCAT44(in_r1,in_r1 + 1),in_r3);
        iVar9 = iVar9 + 1;
        if (*(int *)(param_1 + 0x24) <= iVar9) goto LAB_0007449a;
      }
      if ((int)pCVar2 < 0x80) {
        in_r1[1] = (byte)pCVar2;
        in_r1 = in_r1 + 2;
      }
      else {
        in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar2,in_r1 + 1);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x24));
  }
LAB_0007449a:
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar9 = 0;
    do {
      while( true ) {
        pCVar2 = *(CodedOutputStream **)(*(int *)(param_1 + 0x2c) + iVar9 * 4);
        *in_r1 = 0x58;
        if (-1 < (int)pCVar2) break;
        in_r1 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                                  (pCVar2,CONCAT44(in_r1,in_r1 + 1),in_r3);
        iVar9 = iVar9 + 1;
        if (*(int *)(param_1 + 0x30) <= iVar9) goto LAB_000744e2;
      }
      if ((int)pCVar2 < 0x80) {
        in_r1[1] = (byte)pCVar2;
        in_r1 = in_r1 + 2;
      }
      else {
        in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar2,in_r1 + 1);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x30));
  }
LAB_000744e2:
  piVar5 = *(int **)(param_1 + 4);
  if ((piVar5 == (int *)0x0) || (*piVar5 == piVar5[1])) {
    return in_r1;
  }
  piVar5 = (int *)(param_1 + 4);
  piVar6 = (int *)*piVar5;
  if (piVar6 == (int *)0x0) {
    return in_r1;
  }
  iVar9 = 0;
LAB_00092048:
  iVar11 = *piVar6;
  if (piVar6[1] - iVar11 >> 4 <= iVar9) {
    return in_r1;
  }
  iVar12 = iVar9 * 0x10;
  iVar14 = iVar11 + iVar12;
  uVar1 = (uint)(*(byte *)(iVar14 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar7 = *(uint *)(iVar11 + iVar12);
    pCVar2 = *(CodedOutputStream **)(iVar14 + 8);
    uVar8 = uVar7 * 8;
    if (uVar8 < 0x80) {
      pbVar4 = in_r1 + 1;
      *in_r1 = (byte)uVar8;
    }
    else if (uVar8 < 0x4000) {
      *in_r1 = (byte)uVar8 | 0x80;
      pbVar4 = in_r1 + 2;
      uVar1 = (uVar7 & 0x1fffffff) >> 4;
      in_r1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar8,in_r1);
      uVar1 = extraout_r3;
    }
    in_r1 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                              (pCVar2,CONCAT44(uVar1,pbVar4),in_stack_ffffffd8);
    piVar6 = (int *)*piVar5;
    break;
  case 1:
    uVar7 = *(uint *)(iVar11 + iVar12);
    uVar13 = *(undefined4 *)(iVar14 + 8);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 5;
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 1;
      *in_r1 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar10 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1);
        in_r1 = (byte *)(puVar10 + 1);
        *puVar10 = uVar13;
        piVar6 = (int *)*piVar5;
        break;
      }
      *in_r1 = (byte)uVar8 | 0x85;
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    in_r1 = pbVar4 + 4;
    *(undefined4 *)pbVar4 = uVar13;
    piVar6 = (int *)*piVar5;
    break;
  case 2:
    uVar7 = *(uint *)(iVar11 + iVar12);
    in_stack_ffffffd8 = *(uchar **)(iVar14 + 8);
    uVar13 = *(undefined4 *)(iVar14 + 0xc);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 1;
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 1;
      *in_r1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *in_r1 = (byte)uVar8 | 0x81;
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1);
    }
    in_r1 = pbVar4 + 8;
    *(uchar **)pbVar4 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar4 + 4) = uVar13;
    piVar6 = (int *)*piVar5;
    break;
  case 3:
    uVar7 = *(uint *)(iVar11 + iVar12);
    puVar10 = *(undefined4 **)(iVar14 + 8);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 2;
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 1;
      *in_r1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = in_r1 + 2;
      *in_r1 = (byte)uVar8 | 0x82;
      in_r1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1);
    }
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      *pbVar4 = (byte)uVar1;
      in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],pbVar4 + 1)
      ;
      piVar6 = (int *)*piVar5;
    }
    else {
      puVar3 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],puVar3);
      piVar6 = (int *)*piVar5;
    }
    break;
  case 4:
    uVar7 = *(uint *)(iVar11 + iVar12);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 3;
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 1;
      *in_r1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = in_r1 + 2;
      *in_r1 = (byte)uVar8 | 0x83;
      in_r1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1);
    }
    pbVar4 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar14 + 8),pbVar4);
    uVar7 = *(uint *)(iVar11 + iVar12);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 4;
    if (uVar1 < 0x80) {
      in_r1 = pbVar4 + 1;
      *pbVar4 = (byte)uVar1;
      piVar6 = (int *)*piVar5;
      break;
    }
    if (0x3fff < uVar1) {
      in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      piVar6 = (int *)*piVar5;
      break;
    }
    *pbVar4 = (byte)uVar8 | 0x84;
    in_r1 = pbVar4 + 2;
    pbVar4[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    iVar9 = iVar9 + 1;
    piVar6 = (int *)*piVar5;
    if (piVar6 == (int *)0x0) {
      return in_r1;
    }
    goto LAB_00092048;
  }
  iVar9 = iVar9 + 1;
  if (piVar6 == (int *)0x0) {
    return in_r1;
  }
  goto LAB_00092048;
}
