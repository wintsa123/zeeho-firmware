// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray、io::CodedOutputStream::WriteVarint64…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x70550
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizesToArray(unsigned char*)
   const */

byte * __thiscall
google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizesToArray
          (UninterpretedOption_NamePart *this,uchar *param_1)

{
  UninterpretedOption_NamePart UVar1;
  uint uVar2;
  UninterpretedOption_NamePart *pUVar3;
  byte *pbVar4;
  byte *pbVar5;
  uchar *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r3;
  undefined4 *puVar11;
  int iVar12;
  CodedOutputStream *this_00;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uchar *in_stack_ffffffd8;

  iVar7 = *(int *)(this + 0x14);
  if (iVar7 << 0x1f < 0) {
    puVar11 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar2 = puVar11[1];
    if (uVar2 < 0x80) {
      puVar6 = param_1 + 2;
      param_1[1] = (uchar)uVar2;
    }
    else {
      puVar6 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar11,puVar11[1],puVar6);
    iVar7 = *(int *)(this + 0x14);
  }
  pbVar4 = param_1;
  if (iVar7 << 0x1e < 0) {
    UVar1 = this[0xc];
    pbVar4 = param_1 + 2;
    *param_1 = 0x10;
    *(UninterpretedOption_NamePart *)(param_1 + 1) = UVar1;
  }
  piVar8 = *(int **)(this + 4);
  if ((piVar8 == (int *)0x0) || (*piVar8 == piVar8[1])) {
    return pbVar4;
  }
  pUVar3 = this + 4;
  piVar8 = *(int **)pUVar3;
  if (piVar8 == (int *)0x0) {
    return pbVar4;
  }
  iVar7 = 0;
LAB_00092048:
  iVar12 = *piVar8;
  if (piVar8[1] - iVar12 >> 4 <= iVar7) {
    return pbVar4;
  }
  iVar13 = iVar7 * 0x10;
  iVar15 = iVar12 + iVar13;
  uVar2 = (uint)(*(byte *)(iVar15 + 3) >> 5);
  switch(uVar2) {
  case 0:
    uVar9 = *(uint *)(iVar12 + iVar13);
    this_00 = *(CodedOutputStream **)(iVar15 + 8);
    uVar10 = uVar9 * 8;
    if (uVar10 < 0x80) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)uVar10;
    }
    else if (uVar10 < 0x4000) {
      *pbVar4 = (byte)uVar10 | 0x80;
      pbVar5 = pbVar4 + 2;
      uVar2 = (uVar9 & 0x1fffffff) >> 4;
      pbVar4[1] = (byte)uVar2;
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar10,pbVar4);
      uVar2 = extraout_r3;
    }
    pbVar4 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                               (this_00,CONCAT44(uVar2,pbVar5),in_stack_ffffffd8);
    piVar8 = *(int **)pUVar3;
    break;
  case 1:
    uVar9 = *(uint *)(iVar12 + iVar13);
    uVar14 = *(undefined4 *)(iVar15 + 8);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 5;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)uVar2;
    }
    else {
      if (0x3fff < uVar2) {
        puVar11 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar4);
        pbVar4 = (byte *)(puVar11 + 1);
        *puVar11 = uVar14;
        piVar8 = *(int **)pUVar3;
        break;
      }
      *pbVar4 = (byte)uVar10 | 0x85;
      pbVar5 = pbVar4 + 2;
      pbVar4[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    pbVar4 = pbVar5 + 4;
    *(undefined4 *)pbVar5 = uVar14;
    piVar8 = *(int **)pUVar3;
    break;
  case 2:
    uVar9 = *(uint *)(iVar12 + iVar13);
    in_stack_ffffffd8 = *(uchar **)(iVar15 + 8);
    uVar14 = *(undefined4 *)(iVar15 + 0xc);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 1;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      *pbVar4 = (byte)uVar10 | 0x81;
      pbVar5 = pbVar4 + 2;
      pbVar4[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar4);
    }
    pbVar4 = pbVar5 + 8;
    *(uchar **)pbVar5 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar5 + 4) = uVar14;
    piVar8 = *(int **)pUVar3;
    break;
  case 3:
    uVar9 = *(uint *)(iVar12 + iVar13);
    puVar11 = *(undefined4 **)(iVar15 + 8);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 2;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar5 = pbVar4 + 2;
      *pbVar4 = (byte)uVar10 | 0x82;
      pbVar4[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar4);
    }
    uVar2 = puVar11[1];
    if (uVar2 < 0x80) {
      *pbVar5 = (byte)uVar2;
      pbVar4 = (byte *)io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar11,puVar11[1],pbVar5 + 1);
      piVar8 = *(int **)pUVar3;
    }
    else {
      puVar6 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar5);
      pbVar4 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar11,puVar11[1],puVar6);
      piVar8 = *(int **)pUVar3;
    }
    break;
  case 4:
    uVar9 = *(uint *)(iVar12 + iVar13);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 3;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar5 = pbVar4 + 2;
      *pbVar4 = (byte)uVar10 | 0x83;
      pbVar4[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar4);
    }
    pbVar5 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar15 + 8),pbVar5);
    uVar9 = *(uint *)(iVar12 + iVar13);
    uVar10 = uVar9 << 3;
    uVar2 = uVar10 | 4;
    if (uVar2 < 0x80) {
      pbVar4 = pbVar5 + 1;
      *pbVar5 = (byte)uVar2;
      piVar8 = *(int **)pUVar3;
      break;
    }
    if (0x3fff < uVar2) {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar5);
      piVar8 = *(int **)pUVar3;
      break;
    }
    *pbVar5 = (byte)uVar10 | 0x84;
    pbVar4 = pbVar5 + 2;
    pbVar5[1] = (byte)((uVar9 & 0x1fffffff) >> 4);
    iVar7 = iVar7 + 1;
    piVar8 = *(int **)pUVar3;
    if (piVar8 == (int *)0x0) {
      return pbVar4;
    }
    goto LAB_00092048;
  }
  iVar7 = iVar7 + 1;
  if (piVar8 == (int *)0x0) {
    return pbVar4;
  }
  goto LAB_00092048;
}
