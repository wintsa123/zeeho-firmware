// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint64ToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteR…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x7302c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray(unsigned char*)
   const */

byte * __thiscall
google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray
          (DescriptorProto_ExtensionRange *this,uchar *param_1)

{
  DescriptorProto_ExtensionRange *pDVar1;
  CodedOutputStream *pCVar2;
  uchar *puVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r3;
  uchar *unaff_r4;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uchar *in_stack_ffffffd8;

  iVar5 = *(int *)(this + 0x14);
  if (iVar5 << 0x1f < 0) {
    pCVar2 = *(CodedOutputStream **)(this + 8);
    *param_1 = '\b';
    if ((int)pCVar2 < 0) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                   (pCVar2,CONCAT44(8,param_1 + 1),unaff_r4);
      iVar5 = *(int *)(this + 0x14);
    }
    else if ((int)pCVar2 < 0x80) {
      param_1[1] = (uchar)pCVar2;
      param_1 = param_1 + 2;
      iVar5 = *(int *)(this + 0x14);
    }
    else {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray
                                   ((uint)pCVar2,param_1 + 1);
      iVar5 = *(int *)(this + 0x14);
    }
  }
  if (iVar5 << 0x1e < 0) {
    pCVar2 = *(CodedOutputStream **)(this + 0xc);
    *param_1 = 0x10;
    if ((int)pCVar2 < 0) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                   (pCVar2,CONCAT44(0x10,param_1 + 1),unaff_r4);
    }
    else if ((int)pCVar2 < 0x80) {
      param_1[1] = (byte)pCVar2;
      param_1 = param_1 + 2;
    }
    else {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray
                                   ((uint)pCVar2,param_1 + 1);
    }
  }
  piVar6 = *(int **)(this + 4);
  if ((piVar6 == (int *)0x0) || (*piVar6 == piVar6[1])) {
    return param_1;
  }
  pDVar1 = this + 4;
  piVar6 = *(int **)pDVar1;
  if (piVar6 == (int *)0x0) {
    return param_1;
  }
  iVar5 = 0;
LAB_00092048:
  iVar10 = *piVar6;
  if (piVar6[1] - iVar10 >> 4 <= iVar5) {
    return param_1;
  }
  iVar12 = iVar5 * 0x10;
  iVar14 = iVar10 + iVar12;
  uVar7 = (uint)(*(byte *)(iVar14 + 3) >> 5);
  switch(uVar7) {
  case 0:
    uVar8 = *(uint *)(iVar10 + iVar12);
    pCVar2 = *(CodedOutputStream **)(iVar14 + 8);
    uVar9 = uVar8 * 8;
    if (uVar9 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar9;
    }
    else if (uVar9 < 0x4000) {
      *param_1 = (byte)uVar9 | 0x80;
      pbVar4 = param_1 + 2;
      uVar7 = (uVar8 & 0x1fffffff) >> 4;
      param_1[1] = (byte)uVar7;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar9,param_1);
      uVar7 = extraout_r3;
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (pCVar2,CONCAT44(uVar7,pbVar4),in_stack_ffffffd8);
    piVar6 = *(int **)pDVar1;
    break;
  case 1:
    uVar8 = *(uint *)(iVar10 + iVar12);
    uVar13 = *(undefined4 *)(iVar14 + 8);
    uVar9 = uVar8 << 3;
    uVar7 = uVar9 | 5;
    if (uVar7 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar7;
    }
    else {
      if (0x3fff < uVar7) {
        puVar11 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,param_1);
        param_1 = (uchar *)(puVar11 + 1);
        *puVar11 = uVar13;
        piVar6 = *(int **)pDVar1;
        break;
      }
      *param_1 = (byte)uVar9 | 0x85;
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    param_1 = pbVar4 + 4;
    *(undefined4 *)pbVar4 = uVar13;
    piVar6 = *(int **)pDVar1;
    break;
  case 2:
    uVar8 = *(uint *)(iVar10 + iVar12);
    in_stack_ffffffd8 = *(uchar **)(iVar14 + 8);
    uVar13 = *(undefined4 *)(iVar14 + 0xc);
    uVar9 = uVar8 << 3;
    uVar7 = uVar9 | 1;
    if (uVar7 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar7;
    }
    else if (uVar7 < 0x4000) {
      *param_1 = (byte)uVar9 | 0x81;
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,param_1);
    }
    param_1 = pbVar4 + 8;
    *(uchar **)pbVar4 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar4 + 4) = uVar13;
    piVar6 = *(int **)pDVar1;
    break;
  case 3:
    uVar8 = *(uint *)(iVar10 + iVar12);
    puVar11 = *(undefined4 **)(iVar14 + 8);
    uVar9 = uVar8 << 3;
    uVar7 = uVar9 | 2;
    if (uVar7 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar7;
    }
    else if (uVar7 < 0x4000) {
      pbVar4 = param_1 + 2;
      *param_1 = (byte)uVar9 | 0x82;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,param_1);
    }
    uVar7 = puVar11[1];
    if (uVar7 < 0x80) {
      *pbVar4 = (byte)uVar7;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar11,puVar11[1],pbVar4 + 1);
      piVar6 = *(int **)pDVar1;
    }
    else {
      puVar3 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,pbVar4);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar11,puVar11[1],puVar3);
      piVar6 = *(int **)pDVar1;
    }
    break;
  case 4:
    uVar8 = *(uint *)(iVar10 + iVar12);
    uVar9 = uVar8 << 3;
    uVar7 = uVar9 | 3;
    if (uVar7 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar7;
    }
    else if (uVar7 < 0x4000) {
      pbVar4 = param_1 + 2;
      *param_1 = (byte)uVar9 | 0x83;
      param_1[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,param_1);
    }
    pbVar4 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar14 + 8),pbVar4);
    uVar8 = *(uint *)(iVar10 + iVar12);
    uVar9 = uVar8 << 3;
    uVar7 = uVar9 | 4;
    if (uVar7 < 0x80) {
      param_1 = pbVar4 + 1;
      *pbVar4 = (byte)uVar7;
      piVar6 = *(int **)pDVar1;
      break;
    }
    if (0x3fff < uVar7) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,pbVar4);
      piVar6 = *(int **)pDVar1;
      break;
    }
    *pbVar4 = (byte)uVar9 | 0x84;
    param_1 = pbVar4 + 2;
    pbVar4[1] = (byte)((uVar8 & 0x1fffffff) >> 4);
    iVar5 = iVar5 + 1;
    piVar6 = *(int **)pDVar1;
    if (piVar6 == (int *)0x0) {
      return param_1;
    }
    goto LAB_00092048;
  }
  iVar5 = iVar5 + 1;
  if (piVar6 == (int *)0x0) {
    return param_1;
  }
  goto LAB_00092048;
}
