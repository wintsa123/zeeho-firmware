// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption_NamePart::SerializeWithCachedSizesToArray、io::CodedOutputStream:…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x705b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray
          (UninterpretedOption *this,uchar *param_1)

{
  uint uVar1;
  UninterpretedOption *pUVar2;
  CodedOutputStream *pCVar3;
  undefined4 uVar4;
  uchar *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r3;
  UninterpretedOption_NamePart *this_00;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uchar *in_stack_ffffffd8;
  uchar *in_stack_ffffffe0;

  if (0 < *(int *)(this + 0xc)) {
    iVar13 = 0;
    do {
      pbVar8 = param_1 + 2;
      this_00 = *(UninterpretedOption_NamePart **)(*(int *)(this + 8) + iVar13 * 4);
      *param_1 = 0x12;
      uVar1 = *(uint *)(this_00 + 0x10);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar8 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)UninterpretedOption_NamePart::SerializeWithCachedSizesToArray
                                   (this_00,pbVar8);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 0xc));
  }
  iVar13 = *(int *)(this + 0x44);
  if (iVar13 << 0x1e < 0) {
    puVar12 = *(undefined4 **)(this + 0x18);
    *param_1 = 0x1a;
    uVar1 = puVar12[1];
    if (uVar1 < 0x80) {
      param_1[1] = (byte)uVar1;
      pbVar8 = param_1 + 2;
    }
    else {
      pbVar8 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],pbVar8);
    iVar13 = *(int *)(this + 0x44);
  }
  if (iVar13 << 0x1d < 0) {
    pCVar3 = *(CodedOutputStream **)(this + 0x20);
    *param_1 = 0x20;
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (pCVar3,CONCAT44(0x20,param_1 + 1),in_stack_ffffffe0);
    iVar13 = *(int *)(this + 0x44);
  }
  if (iVar13 << 0x1c < 0) {
    pCVar3 = *(CodedOutputStream **)(this + 0x28);
    *param_1 = 0x28;
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (pCVar3,CONCAT44(0x28,param_1 + 1),in_stack_ffffffe0);
    iVar13 = *(int *)(this + 0x44);
  }
  pbVar8 = param_1;
  if (iVar13 << 0x1b < 0) {
    uVar4 = *(undefined4 *)(this + 0x30);
    uVar6 = *(undefined4 *)(this + 0x34);
    pbVar8 = param_1 + 9;
    *param_1 = 0x31;
    *(undefined4 *)(param_1 + 1) = uVar4;
    *(undefined4 *)(param_1 + 5) = uVar6;
    iVar13 = *(int *)(this + 0x44);
  }
  if (iVar13 << 0x1a < 0) {
    puVar12 = *(undefined4 **)(this + 0x38);
    *pbVar8 = 0x3a;
    uVar1 = puVar12[1];
    if (uVar1 < 0x80) {
      pbVar8[1] = (byte)uVar1;
      pbVar8 = pbVar8 + 2;
    }
    else {
      pbVar8 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar8 + 1);
    }
    pbVar8 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],pbVar8);
    iVar13 = *(int *)(this + 0x44);
  }
  if (iVar13 << 0x19 < 0) {
    puVar12 = *(undefined4 **)(this + 0x3c);
    *pbVar8 = 0x42;
    uVar1 = puVar12[1];
    if (uVar1 < 0x80) {
      pbVar8[1] = (byte)uVar1;
      pbVar8 = pbVar8 + 2;
    }
    else {
      pbVar8 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar8 + 1);
    }
    pbVar8 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],pbVar8);
  }
  piVar9 = *(int **)(this + 4);
  if ((piVar9 == (int *)0x0) || (*piVar9 == piVar9[1])) {
    return pbVar8;
  }
  pUVar2 = this + 4;
  piVar9 = *(int **)pUVar2;
  if (piVar9 == (int *)0x0) {
    return pbVar8;
  }
  iVar13 = 0;
LAB_00092048:
  iVar14 = *piVar9;
  if (piVar9[1] - iVar14 >> 4 <= iVar13) {
    return pbVar8;
  }
  iVar15 = iVar13 * 0x10;
  iVar16 = iVar14 + iVar15;
  uVar1 = (uint)(*(byte *)(iVar16 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar10 = *(uint *)(iVar14 + iVar15);
    pCVar3 = *(CodedOutputStream **)(iVar16 + 8);
    uVar11 = uVar10 * 8;
    if (uVar11 < 0x80) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = (byte)uVar11;
    }
    else if (uVar11 < 0x4000) {
      *pbVar8 = (byte)uVar11 | 0x80;
      pbVar7 = pbVar8 + 2;
      uVar1 = (uVar10 & 0x1fffffff) >> 4;
      pbVar8[1] = (byte)uVar1;
    }
    else {
      pbVar7 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar11,pbVar8);
      uVar1 = extraout_r3;
    }
    pbVar8 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                               (pCVar3,CONCAT44(uVar1,pbVar7),in_stack_ffffffd8);
    piVar9 = *(int **)pUVar2;
    break;
  case 1:
    uVar10 = *(uint *)(iVar14 + iVar15);
    uVar4 = *(undefined4 *)(iVar16 + 8);
    uVar11 = uVar10 << 3;
    uVar1 = uVar11 | 5;
    if (uVar1 < 0x80) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar12 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar8);
        pbVar8 = (byte *)(puVar12 + 1);
        *puVar12 = uVar4;
        piVar9 = *(int **)pUVar2;
        break;
      }
      *pbVar8 = (byte)uVar11 | 0x85;
      pbVar7 = pbVar8 + 2;
      pbVar8[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    pbVar8 = pbVar7 + 4;
    *(undefined4 *)pbVar7 = uVar4;
    piVar9 = *(int **)pUVar2;
    break;
  case 2:
    uVar10 = *(uint *)(iVar14 + iVar15);
    in_stack_ffffffd8 = *(uchar **)(iVar16 + 8);
    uVar4 = *(undefined4 *)(iVar16 + 0xc);
    uVar11 = uVar10 << 3;
    uVar1 = uVar11 | 1;
    if (uVar1 < 0x80) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *pbVar8 = (byte)uVar11 | 0x81;
      pbVar7 = pbVar8 + 2;
      pbVar8[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar7 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar8);
    }
    pbVar8 = pbVar7 + 8;
    *(uchar **)pbVar7 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar7 + 4) = uVar4;
    piVar9 = *(int **)pUVar2;
    break;
  case 3:
    uVar10 = *(uint *)(iVar14 + iVar15);
    puVar12 = *(undefined4 **)(iVar16 + 8);
    uVar11 = uVar10 << 3;
    uVar1 = uVar11 | 2;
    if (uVar1 < 0x80) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar7 = pbVar8 + 2;
      *pbVar8 = (byte)uVar11 | 0x82;
      pbVar8[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar7 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar8);
    }
    uVar1 = puVar12[1];
    if (uVar1 < 0x80) {
      *pbVar7 = (byte)uVar1;
      pbVar8 = (byte *)io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar12,puVar12[1],pbVar7 + 1);
      piVar9 = *(int **)pUVar2;
    }
    else {
      puVar5 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar7);
      pbVar8 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],puVar5);
      piVar9 = *(int **)pUVar2;
    }
    break;
  case 4:
    uVar10 = *(uint *)(iVar14 + iVar15);
    uVar11 = uVar10 << 3;
    uVar1 = uVar11 | 3;
    if (uVar1 < 0x80) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar7 = pbVar8 + 2;
      *pbVar8 = (byte)uVar11 | 0x83;
      pbVar8[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar7 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar8);
    }
    pbVar7 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar16 + 8),pbVar7);
    uVar10 = *(uint *)(iVar14 + iVar15);
    uVar11 = uVar10 << 3;
    uVar1 = uVar11 | 4;
    if (uVar1 < 0x80) {
      pbVar8 = pbVar7 + 1;
      *pbVar7 = (byte)uVar1;
      piVar9 = *(int **)pUVar2;
      break;
    }
    if (0x3fff < uVar1) {
      pbVar8 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar7);
      piVar9 = *(int **)pUVar2;
      break;
    }
    *pbVar7 = (byte)uVar11 | 0x84;
    pbVar8 = pbVar7 + 2;
    pbVar7[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    iVar13 = iVar13 + 1;
    piVar9 = *(int **)pUVar2;
    if (piVar9 == (int *)0x0) {
      return pbVar8;
    }
    goto LAB_00092048;
  }
  iVar13 = iVar13 + 1;
  if (piVar9 == (int *)0x0) {
    return pbVar8;
  }
  goto LAB_00092048;
}
