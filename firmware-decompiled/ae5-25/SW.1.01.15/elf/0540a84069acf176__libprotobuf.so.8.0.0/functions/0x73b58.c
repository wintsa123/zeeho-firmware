// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray、io::CodedOutputStream::WriteVarint64ToAr…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x73b58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
    */

byte * __thiscall
google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray
          (EnumValueDescriptorProto *this,uchar *param_1)

{
  uint uVar1;
  EnumValueDescriptorProto *pEVar2;
  CodedOutputStream *pCVar3;
  byte *pbVar4;
  uchar *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r3;
  uchar *unaff_r4;
  undefined4 *puVar10;
  EnumValueOptions *this_00;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uchar *in_stack_ffffffd8;

  iVar6 = *(int *)(this + 0x18);
  if (iVar6 << 0x1f < 0) {
    puVar10 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      puVar5 = param_1 + 2;
      param_1[1] = (uchar)uVar1;
    }
    else {
      puVar5 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],puVar5);
    iVar6 = *(int *)(this + 0x18);
  }
  if (iVar6 << 0x1e < 0) {
    pCVar3 = *(CodedOutputStream **)(this + 0x10);
    *param_1 = 0x10;
    if ((int)pCVar3 < 0) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                   (pCVar3,CONCAT44(0x10,param_1 + 1),unaff_r4);
      iVar6 = *(int *)(this + 0x18);
    }
    else if ((int)pCVar3 < 0x80) {
      param_1[1] = (byte)pCVar3;
      param_1 = param_1 + 2;
      iVar6 = *(int *)(this + 0x18);
    }
    else {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray
                                   ((uint)pCVar3,param_1 + 1);
      iVar6 = *(int *)(this + 0x18);
    }
  }
  if (iVar6 << 0x1d < 0) {
    this_00 = *(EnumValueOptions **)(this + 0xc);
    if (this_00 == (EnumValueOptions *)0x0) {
      this_00 = *(EnumValueOptions **)(default_instance_ + 0xc);
    }
    *param_1 = 0x1a;
    uVar1 = *(uint *)(this_00 + 0x30);
    if (uVar1 < 0x80) {
      param_1[1] = (byte)uVar1;
      pbVar4 = param_1 + 2;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)EnumValueOptions::SerializeWithCachedSizesToArray(this_00,pbVar4);
  }
  piVar7 = *(int **)(this + 4);
  if ((piVar7 == (int *)0x0) || (*piVar7 == piVar7[1])) {
    return param_1;
  }
  pEVar2 = this + 4;
  piVar7 = *(int **)pEVar2;
  if (piVar7 == (int *)0x0) {
    return param_1;
  }
  iVar6 = 0;
LAB_00092048:
  iVar11 = *piVar7;
  if (piVar7[1] - iVar11 >> 4 <= iVar6) {
    return param_1;
  }
  iVar12 = iVar6 * 0x10;
  iVar14 = iVar11 + iVar12;
  uVar1 = (uint)(*(byte *)(iVar14 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar8 = *(uint *)(iVar11 + iVar12);
    pCVar3 = *(CodedOutputStream **)(iVar14 + 8);
    uVar9 = uVar8 * 8;
    if (uVar9 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar9;
    }
    else if (uVar9 < 0x4000) {
      *param_1 = (byte)uVar9 | 0x80;
      pbVar4 = param_1 + 2;
      uVar1 = (uVar8 & 0x1fffffff) >> 4;
      param_1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar9,param_1);
      uVar1 = extraout_r3;
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (pCVar3,CONCAT44(uVar1,pbVar4),in_stack_ffffffd8);
    piVar7 = *(int **)pEVar2;
    break;
  case 1:
    uVar8 = *(uint *)(iVar11 + iVar12);
    uVar13 = *(undefined4 *)(iVar14 + 8);
    uVar9 = uVar8 << 3;
    uVar1 = uVar9 | 5;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar10 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
        param_1 = (uchar *)(puVar10 + 1);
        *puVar10 = uVar13;
        piVar7 = *(int **)pEVar2;
        break;
      }
      *param_1 = (byte)uVar9 | 0x85;
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    param_1 = pbVar4 + 4;
    *(undefined4 *)pbVar4 = uVar13;
    piVar7 = *(int **)pEVar2;
    break;
  case 2:
    uVar8 = *(uint *)(iVar11 + iVar12);
    in_stack_ffffffd8 = *(uchar **)(iVar14 + 8);
    uVar13 = *(undefined4 *)(iVar14 + 0xc);
    uVar9 = uVar8 << 3;
    uVar1 = uVar9 | 1;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *param_1 = (byte)uVar9 | 0x81;
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    param_1 = pbVar4 + 8;
    *(uchar **)pbVar4 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar4 + 4) = uVar13;
    piVar7 = *(int **)pEVar2;
    break;
  case 3:
    uVar8 = *(uint *)(iVar11 + iVar12);
    puVar10 = *(undefined4 **)(iVar14 + 8);
    uVar9 = uVar8 << 3;
    uVar1 = uVar9 | 2;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = param_1 + 2;
      *param_1 = (byte)uVar9 | 0x82;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      *pbVar4 = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar10,puVar10[1],pbVar4 + 1);
      piVar7 = *(int **)pEVar2;
    }
    else {
      puVar5 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],puVar5);
      piVar7 = *(int **)pEVar2;
    }
    break;
  case 4:
    uVar8 = *(uint *)(iVar11 + iVar12);
    uVar9 = uVar8 << 3;
    uVar1 = uVar9 | 3;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = param_1 + 2;
      *param_1 = (byte)uVar9 | 0x83;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    pbVar4 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar14 + 8),pbVar4);
    uVar8 = *(uint *)(iVar11 + iVar12);
    uVar9 = uVar8 << 3;
    uVar1 = uVar9 | 4;
    if (uVar1 < 0x80) {
      param_1 = pbVar4 + 1;
      *pbVar4 = (byte)uVar1;
      piVar7 = *(int **)pEVar2;
      break;
    }
    if (0x3fff < uVar1) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      piVar7 = *(int **)pEVar2;
      break;
    }
    *pbVar4 = (byte)uVar9 | 0x84;
    param_1 = pbVar4 + 2;
    pbVar4[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    iVar6 = iVar6 + 1;
    piVar7 = *(int **)pEVar2;
    if (piVar7 == (int *)0x0) {
      return param_1;
    }
    goto LAB_00092048;
  }
  iVar6 = iVar6 + 1;
  if (piVar7 == (int *)0x0) {
    return param_1;
  }
  goto LAB_00092048;
}
