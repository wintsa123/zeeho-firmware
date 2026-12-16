// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteVarint64ToArray、io::CodedOutputStream::WriteRawToArr…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x72e9c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizesToArray(unsigned char*) const
    */

byte * google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizesToArray(uchar *param_1)

{
  uint uVar1;
  CodedOutputStream *pCVar2;
  uchar *puVar3;
  byte *in_r1;
  byte *pbVar4;
  int *piVar5;
  uchar *in_r3;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uchar *in_stack_ffffffd8;

  if (0 < *(int *)(param_1 + 0xc)) {
    *in_r1 = 10;
    uVar1 = *(uint *)(param_1 + 0x14);
    if (uVar1 < 0x80) {
      in_r1[1] = (byte)uVar1;
      in_r1 = in_r1 + 2;
    }
    else {
      in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    if (0 < *(int *)(param_1 + 0xc)) {
      iVar9 = 0;
      pbVar4 = in_r1;
      do {
        while( true ) {
          pCVar2 = *(CodedOutputStream **)(*(int *)(param_1 + 8) + iVar9 * 4);
          if (-1 < (int)pCVar2) break;
          in_r1 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                                    (pCVar2,CONCAT44(*(int *)(param_1 + 8),pbVar4),in_r3);
          iVar9 = iVar9 + 1;
          pbVar4 = in_r1;
          if (*(int *)(param_1 + 0xc) <= iVar9) goto LAB_00072ef4;
        }
        if ((int)pCVar2 < 0x80) {
          in_r1 = pbVar4 + 1;
          *pbVar4 = (byte)pCVar2;
        }
        else {
          in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar2,pbVar4);
        }
        iVar9 = iVar9 + 1;
        pbVar4 = in_r1;
      } while (iVar9 < *(int *)(param_1 + 0xc));
    }
  }
LAB_00072ef4:
  if (0 < *(int *)(param_1 + 0x1c)) {
    *in_r1 = 0x12;
    uVar1 = *(uint *)(param_1 + 0x24);
    if (uVar1 < 0x80) {
      in_r1[1] = (byte)uVar1;
      in_r1 = in_r1 + 2;
    }
    else {
      in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    if (0 < *(int *)(param_1 + 0x1c)) {
      iVar9 = 0;
      pbVar4 = in_r1;
      do {
        while( true ) {
          pCVar2 = *(CodedOutputStream **)(*(int *)(param_1 + 0x18) + iVar9 * 4);
          if (-1 < (int)pCVar2) break;
          in_r1 = (byte *)io::CodedOutputStream::WriteVarint64ToArray
                                    (pCVar2,CONCAT44(*(int *)(param_1 + 0x18),pbVar4),in_r3);
          iVar9 = iVar9 + 1;
          pbVar4 = in_r1;
          if (*(int *)(param_1 + 0x1c) <= iVar9) goto LAB_00072f48;
        }
        if ((int)pCVar2 < 0x80) {
          in_r1 = pbVar4 + 1;
          *pbVar4 = (byte)pCVar2;
        }
        else {
          in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar2,pbVar4);
        }
        iVar9 = iVar9 + 1;
        pbVar4 = in_r1;
      } while (iVar9 < *(int *)(param_1 + 0x1c));
    }
  }
LAB_00072f48:
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 << 0x1d < 0) {
    puVar10 = *(undefined4 **)(param_1 + 0x28);
    *in_r1 = 0x1a;
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,in_r1 + 1);
    }
    in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],pbVar4);
    iVar9 = *(int *)(param_1 + 0x34);
  }
  if (iVar9 << 0x1c < 0) {
    puVar10 = *(undefined4 **)(param_1 + 0x2c);
    *in_r1 = 0x22;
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
  piVar6 = *(int **)(param_1 + 4);
  if ((piVar6 == (int *)0x0) || (*piVar6 == piVar6[1])) {
    return in_r1;
  }
  piVar6 = (int *)(param_1 + 4);
  piVar5 = (int *)*piVar6;
  if (piVar5 == (int *)0x0) {
    return in_r1;
  }
  iVar9 = 0;
LAB_00092048:
  iVar11 = *piVar5;
  if (piVar5[1] - iVar11 >> 4 <= iVar9) {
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
    piVar5 = (int *)*piVar6;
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
        piVar5 = (int *)*piVar6;
        break;
      }
      *in_r1 = (byte)uVar8 | 0x85;
      pbVar4 = in_r1 + 2;
      in_r1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    in_r1 = pbVar4 + 4;
    *(undefined4 *)pbVar4 = uVar13;
    piVar5 = (int *)*piVar6;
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
    piVar5 = (int *)*piVar6;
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
      piVar5 = (int *)*piVar6;
    }
    else {
      puVar3 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      in_r1 = (byte *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],puVar3);
      piVar5 = (int *)*piVar6;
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
      piVar5 = (int *)*piVar6;
      break;
    }
    if (0x3fff < uVar1) {
      in_r1 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      piVar5 = (int *)*piVar6;
      break;
    }
    *pbVar4 = (byte)uVar8 | 0x84;
    in_r1 = pbVar4 + 2;
    pbVar4[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    iVar9 = iVar9 + 1;
    piVar5 = (int *)*piVar6;
    if (piVar5 == (int *)0x0) {
      return in_r1;
    }
    goto LAB_00092048;
  }
  iVar9 = iVar9 + 1;
  if (piVar5 == (int *)0x0) {
    return in_r1;
  }
  goto LAB_00092048;
}
