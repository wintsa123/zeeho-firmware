// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::MessageOptions::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray、internal::ExtensionSet::SerializeWit…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x71470
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::MessageOptions::SerializeWithCachedSizesToArray
          (MessageOptions *this,uchar *param_1)

{
  MessageOptions MVar1;
  uint uVar2;
  byte *pbVar3;
  MessageOptions *pMVar4;
  byte *pbVar5;
  int iVar6;
  uchar *puVar7;
  uchar *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r3;
  UninterpretedOption *this_00;
  int iVar12;
  undefined4 *puVar13;
  CodedOutputStream *this_01;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uchar *in_stack_ffffffd8;

  iVar6 = *(int *)(this + 0x38);
  puVar7 = param_1;
  if (iVar6 << 0x1f < 0) {
    MVar1 = this[0x30];
    *param_1 = '\b';
    puVar7 = param_1 + 2;
    *(MessageOptions *)(param_1 + 1) = MVar1;
    iVar6 = *(int *)(this + 0x38);
  }
  puVar8 = puVar7;
  if (iVar6 << 0x1e < 0) {
    MVar1 = this[0x31];
    puVar8 = puVar7 + 2;
    *puVar7 = '\x10';
    *(MessageOptions *)(puVar7 + 1) = MVar1;
  }
  if (0 < *(int *)(this + 0x24)) {
    iVar6 = 0;
    do {
      puVar7 = puVar8 + 3;
      this_00 = *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar6 * 4);
      *puVar8 = 0xba;
      puVar8[1] = '>';
      uVar2 = *(uint *)(this_00 + 0x40);
      if (uVar2 < 0x80) {
        puVar8[2] = (uchar)uVar2;
      }
      else {
        puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,puVar8 + 2);
      }
      puVar8 = (uchar *)UninterpretedOption::SerializeWithCachedSizesToArray(this_00,puVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(this + 0x24));
  }
  pbVar3 = (byte *)internal::ExtensionSet::SerializeWithCachedSizesToArray
                             ((ExtensionSet *)(this + 4),1000,0x20000000,puVar8);
  piVar9 = *(int **)(this + 0x1c);
  if ((piVar9 == (int *)0x0) || (*piVar9 == piVar9[1])) {
    return pbVar3;
  }
  pMVar4 = this + 0x1c;
  piVar9 = *(int **)pMVar4;
  if (piVar9 == (int *)0x0) {
    return pbVar3;
  }
  iVar6 = 0;
LAB_00092048:
  iVar12 = *piVar9;
  if (piVar9[1] - iVar12 >> 4 <= iVar6) {
    return pbVar3;
  }
  iVar14 = iVar6 * 0x10;
  iVar16 = iVar12 + iVar14;
  uVar2 = (uint)(*(byte *)(iVar16 + 3) >> 5);
  switch(uVar2) {
  case 0:
    uVar10 = *(uint *)(iVar12 + iVar14);
    this_01 = *(CodedOutputStream **)(iVar16 + 8);
    uVar11 = uVar10 * 8;
    if (uVar11 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar11;
    }
    else if (uVar11 < 0x4000) {
      *pbVar3 = (byte)uVar11 | 0x80;
      pbVar5 = pbVar3 + 2;
      uVar2 = (uVar10 & 0x1fffffff) >> 4;
      pbVar3[1] = (byte)uVar2;
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar11,pbVar3);
      uVar2 = extraout_r3;
    }
    pbVar3 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                               (this_01,CONCAT44(uVar2,pbVar5),in_stack_ffffffd8);
    piVar9 = *(int **)pMVar4;
    break;
  case 1:
    uVar10 = *(uint *)(iVar12 + iVar14);
    uVar15 = *(undefined4 *)(iVar16 + 8);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 5;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else {
      if (0x3fff < uVar2) {
        puVar13 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
        pbVar3 = (byte *)(puVar13 + 1);
        *puVar13 = uVar15;
        piVar9 = *(int **)pMVar4;
        break;
      }
      *pbVar3 = (byte)uVar11 | 0x85;
      pbVar5 = pbVar3 + 2;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    pbVar3 = pbVar5 + 4;
    *(undefined4 *)pbVar5 = uVar15;
    piVar9 = *(int **)pMVar4;
    break;
  case 2:
    uVar10 = *(uint *)(iVar12 + iVar14);
    in_stack_ffffffd8 = *(uchar **)(iVar16 + 8);
    uVar15 = *(undefined4 *)(iVar16 + 0xc);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 1;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      *pbVar3 = (byte)uVar11 | 0x81;
      pbVar5 = pbVar3 + 2;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    pbVar3 = pbVar5 + 8;
    *(uchar **)pbVar5 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar5 + 4) = uVar15;
    piVar9 = *(int **)pMVar4;
    break;
  case 3:
    uVar10 = *(uint *)(iVar12 + iVar14);
    puVar13 = *(undefined4 **)(iVar16 + 8);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 2;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar5 = pbVar3 + 2;
      *pbVar3 = (byte)uVar11 | 0x82;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    uVar2 = puVar13[1];
    if (uVar2 < 0x80) {
      *pbVar5 = (byte)uVar2;
      pbVar3 = (byte *)io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar13,puVar13[1],pbVar5 + 1);
      piVar9 = *(int **)pMVar4;
    }
    else {
      puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar5);
      pbVar3 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar13,puVar13[1],puVar7);
      piVar9 = *(int **)pMVar4;
    }
    break;
  case 4:
    uVar10 = *(uint *)(iVar12 + iVar14);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 3;
    if (uVar2 < 0x80) {
      pbVar5 = pbVar3 + 1;
      *pbVar3 = (byte)uVar2;
    }
    else if (uVar2 < 0x4000) {
      pbVar5 = pbVar3 + 2;
      *pbVar3 = (byte)uVar11 | 0x83;
      pbVar3[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    }
    else {
      pbVar5 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar3);
    }
    pbVar5 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar16 + 8),pbVar5);
    uVar10 = *(uint *)(iVar12 + iVar14);
    uVar11 = uVar10 << 3;
    uVar2 = uVar11 | 4;
    if (uVar2 < 0x80) {
      pbVar3 = pbVar5 + 1;
      *pbVar5 = (byte)uVar2;
      piVar9 = *(int **)pMVar4;
      break;
    }
    if (0x3fff < uVar2) {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,pbVar5);
      piVar9 = *(int **)pMVar4;
      break;
    }
    *pbVar5 = (byte)uVar11 | 0x84;
    pbVar3 = pbVar5 + 2;
    pbVar5[1] = (byte)((uVar10 & 0x1fffffff) >> 4);
    iVar6 = iVar6 + 1;
    piVar9 = *(int **)pMVar4;
    if (piVar9 == (int *)0x0) {
      return pbVar3;
    }
    goto LAB_00092048;
  }
  iVar6 = iVar6 + 1;
  if (piVar9 == (int *)0x0) {
    return pbVar3;
  }
  goto LAB_00092048;
}
