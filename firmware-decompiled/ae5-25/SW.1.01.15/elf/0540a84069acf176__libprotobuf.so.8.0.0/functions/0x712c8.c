// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::FileOptions::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray、io::CodedOutputStream::WriteVarint64ToArray、Uninterpr…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x712c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::FileOptions::SerializeWithCachedSizesToArray(FileOptions *this,uchar *param_1)

{
  FileOptions FVar1;
  uint uVar2;
  byte *pbVar3;
  FileOptions *pFVar4;
  CodedOutputStream *pCVar5;
  byte *pbVar6;
  uchar *puVar7;
  uchar *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r3;
  uchar *unaff_r4;
  int iVar12;
  undefined4 *puVar13;
  UninterpretedOption *this_00;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uchar *in_stack_ffffffd8;

  iVar12 = *(int *)(this + 0x4c);
  if (iVar12 << 0x1f < 0) {
    puVar13 = *(undefined4 **)(this + 0x20);
    *param_1 = '\n';
    uVar2 = puVar13[1];
    if (uVar2 < 0x80) {
      puVar7 = param_1 + 2;
      param_1[1] = (uchar)uVar2;
    }
    else {
      puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar13,puVar13[1],puVar7);
    iVar12 = *(int *)(this + 0x4c);
  }
  if (iVar12 << 0x1e < 0) {
    puVar13 = *(undefined4 **)(this + 0x24);
    *param_1 = 'B';
    uVar2 = puVar13[1];
    if (uVar2 < 0x80) {
      puVar7 = param_1 + 2;
      param_1[1] = (uchar)uVar2;
    }
    else {
      puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar13,puVar13[1],puVar7);
    iVar12 = *(int *)(this + 0x4c);
  }
  if (iVar12 << 0x1b < 0) {
    pCVar5 = *(CodedOutputStream **)(this + 0x28);
    *param_1 = 'H';
    if ((int)pCVar5 < 0) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                   (pCVar5,CONCAT44(param_1,param_1 + 1),unaff_r4);
      iVar12 = *(int *)(this + 0x4c);
    }
    else if ((int)pCVar5 < 0x80) {
      param_1[1] = (uchar)pCVar5;
      param_1 = param_1 + 2;
      iVar12 = *(int *)(this + 0x4c);
    }
    else {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray
                                   ((uint)pCVar5,param_1 + 1);
      iVar12 = *(int *)(this + 0x4c);
    }
  }
  puVar7 = param_1;
  if (iVar12 << 0x1d < 0) {
    FVar1 = this[0x2c];
    *param_1 = 'P';
    puVar7 = param_1 + 2;
    *(FileOptions *)(param_1 + 1) = FVar1;
    iVar12 = *(int *)(this + 0x4c);
  }
  if (iVar12 << 0x1a < 0) {
    puVar13 = *(undefined4 **)(this + 0x30);
    *puVar7 = 'Z';
    uVar2 = puVar13[1];
    if (uVar2 < 0x80) {
      puVar8 = puVar7 + 2;
      puVar7[1] = (uchar)uVar2;
    }
    else {
      puVar8 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,puVar7 + 1);
    }
    puVar7 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar13,puVar13[1],puVar8);
    iVar12 = *(int *)(this + 0x4c);
  }
  puVar8 = puVar7;
  if (iVar12 << 0x19 < 0) {
    FVar1 = this[0x2e];
    *puVar7 = 0x80;
    puVar7[1] = '\x01';
    puVar8 = puVar7 + 3;
    *(FileOptions *)(puVar7 + 2) = FVar1;
    iVar12 = *(int *)(this + 0x4c);
  }
  puVar7 = puVar8;
  if (iVar12 << 0x18 < 0) {
    FVar1 = this[0x2f];
    *puVar8 = 0x88;
    puVar8[1] = '\x01';
    puVar7 = puVar8 + 3;
    *(FileOptions *)(puVar8 + 2) = FVar1;
    iVar12 = *(int *)(this + 0x4c);
  }
  puVar8 = puVar7;
  if (iVar12 << 0x17 < 0) {
    FVar1 = this[0x44];
    *puVar7 = 0x90;
    puVar7[1] = '\x01';
    puVar8 = puVar7 + 3;
    *(FileOptions *)(puVar7 + 2) = FVar1;
    iVar12 = *(int *)(this + 0x4c);
  }
  puVar7 = puVar8;
  if (iVar12 << 0x1c < 0) {
    FVar1 = this[0x2d];
    *puVar8 = 0xa0;
    puVar8[1] = '\x01';
    puVar7 = puVar8 + 3;
    *(FileOptions *)(puVar8 + 2) = FVar1;
  }
  if (0 < *(int *)(this + 0x38)) {
    iVar12 = 0;
    do {
      puVar8 = puVar7 + 3;
      this_00 = *(UninterpretedOption **)(*(int *)(this + 0x34) + iVar12 * 4);
      *puVar7 = 0xba;
      puVar7[1] = '>';
      uVar2 = *(uint *)(this_00 + 0x40);
      if (uVar2 < 0x80) {
        puVar7[2] = (uchar)uVar2;
      }
      else {
        puVar8 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,puVar7 + 2);
      }
      puVar7 = (uchar *)UninterpretedOption::SerializeWithCachedSizesToArray(this_00,puVar8);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(this + 0x38));
  }
  pbVar3 = (byte *)internal::ExtensionSet::SerializeWithCachedSizesToArray
                             ((ExtensionSet *)(this + 4),1000,0x20000000,puVar7);
  piVar9 = *(int **)(this + 0x1c);
  if ((piVar9 == (int *)0x0) || (*piVar9 == piVar9[1])) {
    return pbVar3;
  }
  pFVar4 = this + 0x1c;
  piVar9 = *(int **)pFVar4;
  if (piVar9 == (int *)0x0) {
    return pbVar3;
  }
  iVar12 = 0;
LAB_00092048:
  iVar14 = *piVar9;
  if (piVar9[1] - iVar14 >> 4 <= iVar12) {
    return pbVar3;
  }
  iVar15 = iVar12 * 0x10;
  iVar17 = iVar14 + iVar15;
  uVar2 = (uint)(*(byte *)(iVar17 + 3) >> 5);
  switch(uVar2) {
  case 0:
    uVar10 = *(uint *)(iVar14 + iVar15);
    pCVar5 = *(CodedOutputStream **)(iVar17 + 8);
    uVar11 = uVar10 * 8;
    if (uVar11 < 0x80) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = (byte)uVar11;
    }
    else if (uVar11 < 0x4000) {
      *pbVar3 = (byte)uVar11 | 0x80;
      pbVar6 = pbVar3 + 2;
      uVar2 = (uVar10 & 0x1fffffff) >> 4;
      pbVar3[1] = (byte)uVar2;
    }
    else {
      pbVar6 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar11,pbVar3);
      uVar2 = extraout_r3;
    }
    pbVar3 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                               (pCVar5,CONCAT44(uVar2,pbVar6),in_stack_ffffffd8);
    piVar9 = *(int **)pFVar4;
    break;
  case 1:
    uVar10 = *(uint *)(iVar14 + iVar15);
    uVar16 = *(undefined4 *)(iVar17 + 8);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 5;
    if (uVar2 < 0x80) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else {
      if (0x3fff < uVar2) {
        puVar13 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
        pbVar3 = (byte *)(puVar13 + 1);
        *puVar13 = uVar16;
        piVar9 = *(int **)pFVar4;
        break;
      }
      *pbVar3 = (byte)uVar11 | 0x85;
      pbVar6 = pbVar3 + 2;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    pbVar3 = pbVar6 + 4;
    *(undefined4 *)pbVar6 = uVar16;
    piVar9 = *(int **)pFVar4;
    break;
  case 2:
    uVar10 = *(uint *)(iVar14 + iVar15);
    in_stack_ffffffd8 = *(uchar **)(iVar17 + 8);
    uVar16 = *(undefined4 *)(iVar17 + 0xc);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 1;
    if (uVar2 < 0x80) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      *pbVar3 = (byte)uVar11 | 0x81;
      pbVar6 = pbVar3 + 2;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar6 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    pbVar3 = pbVar6 + 8;
    *(uchar **)pbVar6 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar6 + 4) = uVar16;
    piVar9 = *(int **)pFVar4;
    break;
  case 3:
    uVar10 = *(uint *)(iVar14 + iVar15);
    puVar13 = *(undefined4 **)(iVar17 + 8);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 2;
    if (uVar2 < 0x80) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar6 = pbVar3 + 2;
      *pbVar3 = (byte)uVar11 | 0x82;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar6 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    uVar2 = puVar13[1];
    if (uVar2 < 0x80) {
      *pbVar6 = (byte)uVar2;
      pbVar3 = (byte *)io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar13,puVar13[1],pbVar6 + 1);
      piVar9 = *(int **)pFVar4;
    }
    else {
      puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar6);
      pbVar3 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar13,puVar13[1],puVar7);
      piVar9 = *(int **)pFVar4;
    }
    break;
  case 4:
    uVar10 = *(uint *)(iVar14 + iVar15);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 3;
    if (uVar2 < 0x80) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar6 = pbVar3 + 2;
      *pbVar3 = (byte)uVar11 | 0x83;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar6 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    pbVar6 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar17 + 8),pbVar6);
    uVar10 = *(uint *)(iVar14 + iVar15);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 4;
    if (uVar2 < 0x80) {
      pbVar3 = pbVar6 + 1;
      *pbVar6 = (byte)uVar2;
      piVar9 = *(int **)pFVar4;
      break;
    }
    if (0x3fff < uVar2) {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar6);
      piVar9 = *(int **)pFVar4;
      break;
    }
    *pbVar6 = (byte)uVar11 | 0x84;
    pbVar3 = pbVar6 + 2;
    pbVar6[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    iVar12 = iVar12 + 1;
    piVar9 = *(int **)pFVar4;
    if (piVar9 == (int *)0x0) {
      return pbVar3;
    }
    goto LAB_00092048;
  }
  iVar12 = iVar12 + 1;
  if (piVar9 == (int *)0x0) {
    return pbVar3;
  }
  goto LAB_00092048;
}
