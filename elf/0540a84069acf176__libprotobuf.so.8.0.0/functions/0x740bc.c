// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteRawToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、FieldDescriptorProto::SerializeWithCachedSizesToA…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x740bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray
          (DescriptorProto *this,uchar *param_1)

{
  uint uVar1;
  uchar *puVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  undefined4 *puVar7;
  int iVar8;
  MessageOptions *this_00;
  FieldDescriptorProto *pFVar9;
  DescriptorProto *pDVar10;
  EnumDescriptorProto *this_01;
  DescriptorProto_ExtensionRange *this_02;
  int iVar11;
  CodedOutputStream *this_03;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uchar *in_stack_ffffffd8;

  if (*(int *)(this + 100) << 0x1f < 0) {
    puVar7 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar1 = puVar7[1];
    if (uVar1 < 0x80) {
      param_1[1] = (uchar)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar7,puVar7[1],param_1 + 2);
    }
    else {
      puVar2 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar7,puVar7[1],puVar2);
    }
  }
  if (0 < *(int *)(this + 0x10)) {
    iVar8 = 0;
    do {
      pbVar3 = param_1 + 2;
      pFVar9 = *(FieldDescriptorProto **)(*(int *)(this + 0xc) + iVar8 * 4);
      *param_1 = 0x12;
      uVar1 = *(uint *)(pFVar9 + 0x28);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)FieldDescriptorProto::SerializeWithCachedSizesToArray(pFVar9,pbVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x10));
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar8 = 0;
    do {
      pbVar3 = param_1 + 2;
      pDVar10 = *(DescriptorProto **)(*(int *)(this + 0x2c) + iVar8 * 4);
      *param_1 = 0x1a;
      uVar1 = *(uint *)(pDVar10 + 0x60);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)SerializeWithCachedSizesToArray(pDVar10,pbVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x30));
  }
  if (0 < *(int *)(this + 0x40)) {
    iVar8 = 0;
    do {
      pbVar3 = param_1 + 2;
      this_01 = *(EnumDescriptorProto **)(*(int *)(this + 0x3c) + iVar8 * 4);
      *param_1 = 0x22;
      uVar1 = *(uint *)(this_01 + 0x20);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)EnumDescriptorProto::SerializeWithCachedSizesToArray(this_01,pbVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x40));
  }
  if (0 < *(int *)(this + 0x50)) {
    iVar8 = 0;
    do {
      pbVar3 = param_1 + 2;
      this_02 = *(DescriptorProto_ExtensionRange **)(*(int *)(this + 0x4c) + iVar8 * 4);
      *param_1 = 0x2a;
      uVar1 = *(uint *)(this_02 + 0x10);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray
                                   (this_02,pbVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x50));
  }
  if (0 < *(int *)(this + 0x20)) {
    iVar8 = 0;
    do {
      pbVar3 = param_1 + 2;
      pFVar9 = *(FieldDescriptorProto **)(*(int *)(this + 0x1c) + iVar8 * 4);
      *param_1 = 0x32;
      uVar1 = *(uint *)(pFVar9 + 0x28);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)FieldDescriptorProto::SerializeWithCachedSizesToArray(pFVar9,pbVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x20));
  }
  if (*(int *)(this + 100) << 0x19 < 0) {
    this_00 = *(MessageOptions **)(this + 0x5c);
    if (this_00 == (MessageOptions *)0x0) {
      this_00 = *(MessageOptions **)(default_instance_ + 0x5c);
    }
    *param_1 = 0x3a;
    uVar1 = *(uint *)(this_00 + 0x34);
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 2;
      param_1[1] = (byte)uVar1;
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)MessageOptions::SerializeWithCachedSizesToArray(this_00,pbVar3);
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 == (int *)0x0) || (*piVar4 == piVar4[1])) {
    return param_1;
  }
  pDVar10 = this + 4;
  piVar4 = *(int **)pDVar10;
  if (piVar4 == (int *)0x0) {
    return param_1;
  }
  iVar8 = 0;
LAB_00092048:
  iVar11 = *piVar4;
  if (piVar4[1] - iVar11 >> 4 <= iVar8) {
    return param_1;
  }
  iVar12 = iVar8 * 0x10;
  iVar14 = iVar11 + iVar12;
  uVar1 = (uint)(*(byte *)(iVar14 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar5 = *(uint *)(iVar11 + iVar12);
    this_03 = *(CodedOutputStream **)(iVar14 + 8);
    uVar6 = uVar5 * 8;
    if (uVar6 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar6;
    }
    else if (uVar6 < 0x4000) {
      *param_1 = (byte)uVar6 | 0x80;
      pbVar3 = param_1 + 2;
      uVar1 = (uVar5 & 0x1fffffff) >> 4;
      param_1[1] = (byte)uVar1;
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar6,param_1);
      uVar1 = extraout_r3;
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (this_03,CONCAT44(uVar1,pbVar3),in_stack_ffffffd8);
    piVar4 = *(int **)pDVar10;
    break;
  case 1:
    uVar5 = *(uint *)(iVar11 + iVar12);
    uVar13 = *(undefined4 *)(iVar14 + 8);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 5;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar7 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
        param_1 = (uchar *)(puVar7 + 1);
        *puVar7 = uVar13;
        piVar4 = *(int **)pDVar10;
        break;
      }
      *param_1 = (byte)uVar6 | 0x85;
      pbVar3 = param_1 + 2;
      param_1[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    param_1 = pbVar3 + 4;
    *(undefined4 *)pbVar3 = uVar13;
    piVar4 = *(int **)pDVar10;
    break;
  case 2:
    uVar5 = *(uint *)(iVar11 + iVar12);
    in_stack_ffffffd8 = *(uchar **)(iVar14 + 8);
    uVar13 = *(undefined4 *)(iVar14 + 0xc);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 1;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *param_1 = (byte)uVar6 | 0x81;
      pbVar3 = param_1 + 2;
      param_1[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    param_1 = pbVar3 + 8;
    *(uchar **)pbVar3 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar3 + 4) = uVar13;
    piVar4 = *(int **)pDVar10;
    break;
  case 3:
    uVar5 = *(uint *)(iVar11 + iVar12);
    puVar7 = *(undefined4 **)(iVar14 + 8);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 2;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar3 = param_1 + 2;
      *param_1 = (byte)uVar6 | 0x82;
      param_1[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    uVar1 = puVar7[1];
    if (uVar1 < 0x80) {
      *pbVar3 = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar7,puVar7[1],pbVar3 + 1);
      piVar4 = *(int **)pDVar10;
    }
    else {
      puVar2 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar3);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar7,puVar7[1],puVar2);
      piVar4 = *(int **)pDVar10;
    }
    break;
  case 4:
    uVar5 = *(uint *)(iVar11 + iVar12);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 3;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar3 = param_1 + 2;
      *param_1 = (byte)uVar6 | 0x83;
      param_1[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    pbVar3 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar14 + 8),pbVar3);
    uVar5 = *(uint *)(iVar11 + iVar12);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 4;
    if (uVar1 < 0x80) {
      param_1 = pbVar3 + 1;
      *pbVar3 = (byte)uVar1;
      piVar4 = *(int **)pDVar10;
      break;
    }
    if (0x3fff < uVar1) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar3);
      piVar4 = *(int **)pDVar10;
      break;
    }
    *pbVar3 = (byte)uVar6 | 0x84;
    param_1 = pbVar3 + 2;
    pbVar3[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    iVar8 = iVar8 + 1;
    piVar4 = *(int **)pDVar10;
    if (piVar4 == (int *)0x0) {
      return param_1;
    }
    goto LAB_00092048;
  }
  iVar8 = iVar8 + 1;
  if (piVar4 == (int *)0x0) {
    return param_1;
  }
  goto LAB_00092048;
}
