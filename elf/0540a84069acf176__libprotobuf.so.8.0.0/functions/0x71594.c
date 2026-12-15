// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray、internal::ExtensionSet::SerializeW…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x71594
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray
          (EnumValueOptions *this,uchar *param_1)

{
  uint uVar1;
  byte *pbVar2;
  EnumValueOptions *pEVar3;
  byte *pbVar4;
  uchar *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  int iVar9;
  UninterpretedOption *this_00;
  int iVar10;
  undefined4 *puVar11;
  CodedOutputStream *this_01;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uchar *in_stack_ffffffd8;

  if (0 < *(int *)(this + 0x24)) {
    iVar9 = 0;
    do {
      puVar5 = param_1 + 3;
      this_00 = *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar9 * 4);
      *param_1 = 0xba;
      param_1[1] = '>';
      uVar1 = *(uint *)(this_00 + 0x40);
      if (uVar1 < 0x80) {
        param_1[2] = (uchar)uVar1;
      }
      else {
        puVar5 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 2);
      }
      param_1 = (uchar *)UninterpretedOption::SerializeWithCachedSizesToArray(this_00,puVar5);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x24));
  }
  pbVar2 = (byte *)internal::ExtensionSet::SerializeWithCachedSizesToArray
                             ((ExtensionSet *)(this + 4),1000,0x20000000,param_1);
  piVar6 = *(int **)(this + 0x1c);
  if ((piVar6 == (int *)0x0) || (*piVar6 == piVar6[1])) {
    return pbVar2;
  }
  pEVar3 = this + 0x1c;
  piVar6 = *(int **)pEVar3;
  if (piVar6 == (int *)0x0) {
    return pbVar2;
  }
  iVar9 = 0;
LAB_00092048:
  iVar10 = *piVar6;
  if (piVar6[1] - iVar10 >> 4 <= iVar9) {
    return pbVar2;
  }
  iVar12 = iVar9 * 0x10;
  iVar14 = iVar10 + iVar12;
  uVar1 = (uint)(*(byte *)(iVar14 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar7 = *(uint *)(iVar10 + iVar12);
    this_01 = *(CodedOutputStream **)(iVar14 + 8);
    uVar8 = uVar7 * 8;
    if (uVar8 < 0x80) {
      pbVar4 = pbVar2 + 1;
      *pbVar2 = (byte)uVar8;
    }
    else if (uVar8 < 0x4000) {
      *pbVar2 = (byte)uVar8 | 0x80;
      pbVar4 = pbVar2 + 2;
      uVar1 = (uVar7 & 0x1fffffff) >> 4;
      pbVar2[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar8,pbVar2);
      uVar1 = extraout_r3;
    }
    pbVar2 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                               (this_01,CONCAT44(uVar1,pbVar4),in_stack_ffffffd8);
    piVar6 = *(int **)pEVar3;
    break;
  case 1:
    uVar7 = *(uint *)(iVar10 + iVar12);
    uVar13 = *(undefined4 *)(iVar14 + 8);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 5;
    if (uVar1 < 0x80) {
      pbVar4 = pbVar2 + 1;
      *pbVar2 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar11 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar2);
        pbVar2 = (byte *)(puVar11 + 1);
        *puVar11 = uVar13;
        piVar6 = *(int **)pEVar3;
        break;
      }
      *pbVar2 = (byte)uVar8 | 0x85;
      pbVar4 = pbVar2 + 2;
      pbVar2[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    pbVar2 = pbVar4 + 4;
    *(undefined4 *)pbVar4 = uVar13;
    piVar6 = *(int **)pEVar3;
    break;
  case 2:
    uVar7 = *(uint *)(iVar10 + iVar12);
    in_stack_ffffffd8 = *(uchar **)(iVar14 + 8);
    uVar13 = *(undefined4 *)(iVar14 + 0xc);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 1;
    if (uVar1 < 0x80) {
      pbVar4 = pbVar2 + 1;
      *pbVar2 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *pbVar2 = (byte)uVar8 | 0x81;
      pbVar4 = pbVar2 + 2;
      pbVar2[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar2);
    }
    pbVar2 = pbVar4 + 8;
    *(uchar **)pbVar4 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar4 + 4) = uVar13;
    piVar6 = *(int **)pEVar3;
    break;
  case 3:
    uVar7 = *(uint *)(iVar10 + iVar12);
    puVar11 = *(undefined4 **)(iVar14 + 8);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 2;
    if (uVar1 < 0x80) {
      pbVar4 = pbVar2 + 1;
      *pbVar2 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = pbVar2 + 2;
      *pbVar2 = (byte)uVar8 | 0x82;
      pbVar2[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar2);
    }
    uVar1 = puVar11[1];
    if (uVar1 < 0x80) {
      *pbVar4 = (byte)uVar1;
      pbVar2 = (byte *)io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar11,puVar11[1],pbVar4 + 1);
      piVar6 = *(int **)pEVar3;
    }
    else {
      puVar5 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      pbVar2 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar11,puVar11[1],puVar5);
      piVar6 = *(int **)pEVar3;
    }
    break;
  case 4:
    uVar7 = *(uint *)(iVar10 + iVar12);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 3;
    if (uVar1 < 0x80) {
      pbVar4 = pbVar2 + 1;
      *pbVar2 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = pbVar2 + 2;
      *pbVar2 = (byte)uVar8 | 0x83;
      pbVar2[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar2);
    }
    pbVar4 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar14 + 8),pbVar4);
    uVar7 = *(uint *)(iVar10 + iVar12);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 4;
    if (uVar1 < 0x80) {
      pbVar2 = pbVar4 + 1;
      *pbVar4 = (byte)uVar1;
      piVar6 = *(int **)pEVar3;
      break;
    }
    if (0x3fff < uVar1) {
      pbVar2 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      piVar6 = *(int **)pEVar3;
      break;
    }
    *pbVar4 = (byte)uVar8 | 0x84;
    pbVar2 = pbVar4 + 2;
    pbVar4[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    iVar9 = iVar9 + 1;
    piVar6 = *(int **)pEVar3;
    if (piVar6 == (int *)0x0) {
      return pbVar2;
    }
    goto LAB_00092048;
  }
  iVar9 = iVar9 + 1;
  if (piVar6 == (int *)0x0) {
    return pbVar2;
  }
  goto LAB_00092048;
}
