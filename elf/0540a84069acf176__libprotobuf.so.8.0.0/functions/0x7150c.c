// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::EnumOptions::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray、internal::ExtensionSet::SerializeWithCa…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x7150c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::EnumOptions::SerializeWithCachedSizesToArray(EnumOptions *this,uchar *param_1)

{
  EnumOptions EVar1;
  uint uVar2;
  byte *pbVar3;
  EnumOptions *pEVar4;
  byte *pbVar5;
  uchar *puVar6;
  uchar *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r3;
  int iVar11;
  UninterpretedOption *this_00;
  int iVar12;
  undefined4 *puVar13;
  CodedOutputStream *this_01;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uchar *in_stack_ffffffd8;

  puVar7 = param_1;
  if (*(int *)(this + 0x38) << 0x1f < 0) {
    EVar1 = this[0x30];
    puVar7 = param_1 + 2;
    *param_1 = '\x10';
    *(EnumOptions *)(param_1 + 1) = EVar1;
  }
  if (0 < *(int *)(this + 0x24)) {
    iVar11 = 0;
    do {
      puVar6 = puVar7 + 3;
      this_00 = *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar11 * 4);
      *puVar7 = 0xba;
      puVar7[1] = '>';
      uVar2 = *(uint *)(this_00 + 0x40);
      if (uVar2 < 0x80) {
        puVar7[2] = (uchar)uVar2;
      }
      else {
        puVar6 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,puVar7 + 2);
      }
      puVar7 = (uchar *)UninterpretedOption::SerializeWithCachedSizesToArray(this_00,puVar6);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(this + 0x24));
  }
  pbVar3 = (byte *)internal::ExtensionSet::SerializeWithCachedSizesToArray
                             ((ExtensionSet *)(this + 4),1000,0x20000000,puVar7);
  piVar8 = *(int **)(this + 0x1c);
  if ((piVar8 == (int *)0x0) || (*piVar8 == piVar8[1])) {
    return pbVar3;
  }
  pEVar4 = this + 0x1c;
  piVar8 = *(int **)pEVar4;
  if (piVar8 == (int *)0x0) {
    return pbVar3;
  }
  iVar11 = 0;
LAB_00092048:
  iVar12 = *piVar8;
  if (piVar8[1] - iVar12 >> 4 <= iVar11) {
    return pbVar3;
  }
  iVar14 = iVar11 * 0x10;
  iVar16 = iVar12 + iVar14;
  uVar2 = (uint)(*(byte *)(iVar16 + 3) >> 5);
  switch(uVar2) {
  case 0:
    uVar9 = *(uint *)(iVar12 + iVar14);
    this_01 = *(CodedOutputStream **)(iVar16 + 8);
    uVar10 = uVar9 * 8;
    if (uVar10 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar10;
    }
    else if (uVar10 < 0x4000) {
      *pbVar3 = (byte)uVar10 | 0x80;
      pbVar5 = pbVar3 + 2;
      uVar2 = (uVar9 & 0x1fffffff) >> 4;
      pbVar3[1] = (byte)uVar2;
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar10,pbVar3);
      uVar2 = extraout_r3;
    }
    pbVar3 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                               (this_01,CONCAT44(uVar2,pbVar5),in_stack_ffffffd8);
    piVar8 = *(int **)pEVar4;
    break;
  case 1:
    uVar9 = *(uint *)(iVar12 + iVar14);
    uVar15 = *(undefined4 *)(iVar16 + 8);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 5;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else {
      if (0x3fff < uVar2) {
        puVar13 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
        pbVar3 = (byte *)(puVar13 + 1);
        *puVar13 = uVar15;
        piVar8 = *(int **)pEVar4;
        break;
      }
      *pbVar3 = (byte)uVar10 | 0x85;
      pbVar5 = pbVar3 + 2;
      pbVar3[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    pbVar3 = pbVar5 + 4;
    *(undefined4 *)pbVar5 = uVar15;
    piVar8 = *(int **)pEVar4;
    break;
  case 2:
    uVar9 = *(uint *)(iVar12 + iVar14);
    in_stack_ffffffd8 = *(uchar **)(iVar16 + 8);
    uVar15 = *(undefined4 *)(iVar16 + 0xc);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 1;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      *pbVar3 = (byte)uVar10 | 0x81;
      pbVar5 = pbVar3 + 2;
      pbVar3[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    pbVar3 = pbVar5 + 8;
    *(uchar **)pbVar5 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar5 + 4) = uVar15;
    piVar8 = *(int **)pEVar4;
    break;
  case 3:
    uVar9 = *(uint *)(iVar12 + iVar14);
    puVar13 = *(undefined4 **)(iVar16 + 8);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 2;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar5 = pbVar3 + 2;
      *pbVar3 = (byte)uVar10 | 0x82;
      pbVar3[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    uVar2 = puVar13[1];
    if (uVar2 < 0x80) {
      *pbVar5 = (byte)uVar2;
      pbVar3 = (byte *)io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar13,puVar13[1],pbVar5 + 1);
      piVar8 = *(int **)pEVar4;
    }
    else {
      puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar5);
      pbVar3 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar13,puVar13[1],puVar7);
      piVar8 = *(int **)pEVar4;
    }
    break;
  case 4:
    uVar9 = *(uint *)(iVar12 + iVar14);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 3;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar5 = pbVar3 + 2;
      *pbVar3 = (byte)uVar10 | 0x83;
      pbVar3[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    pbVar5 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar16 + 8),pbVar5);
    uVar9 = *(uint *)(iVar12 + iVar14);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 4;
    if (uVar2 < 0x80) {
      pbVar3 = pbVar5 + 1;
      *pbVar5 = (byte)uVar2;
      piVar8 = *(int **)pEVar4;
      break;
    }
    if (0x3fff < uVar2) {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar5);
      piVar8 = *(int **)pEVar4;
      break;
    }
    *pbVar5 = (byte)uVar10 | 0x84;
    pbVar3 = pbVar5 + 2;
    pbVar5[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    iVar11 = iVar11 + 1;
    piVar8 = *(int **)pEVar4;
    if (piVar8 == (int *)0x0) {
      return pbVar3;
    }
    goto LAB_00092048;
  }
  iVar11 = iVar11 + 1;
  if (piVar8 == (int *)0x0) {
    return pbVar3;
  }
  goto LAB_00092048;
}
