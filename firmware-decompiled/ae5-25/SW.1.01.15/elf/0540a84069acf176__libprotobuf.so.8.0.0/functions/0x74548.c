// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::FileDescriptorSet::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、FileDescriptorProto::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarin…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x74548
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::FileDescriptorSet::SerializeWithCachedSizesToArray
          (FileDescriptorSet *this,uchar *param_1)

{
  uint uVar1;
  FileDescriptorSet *pFVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  uchar *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  CodedOutputStream *this_00;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uchar *in_stack_ffffffd8;

  if (0 < *(int *)(this + 0xc)) {
    iVar8 = 0;
    do {
      puVar7 = *(uchar **)(*(int *)(this + 8) + iVar8 * 4);
      *param_1 = 10;
      uVar1 = *(uint *)(puVar7 + 0x80);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)FileDescriptorProto::SerializeWithCachedSizesToArray(puVar7);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0xc));
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 == (int *)0x0) || (*piVar4 == piVar4[1])) {
    return param_1;
  }
  pFVar2 = this + 4;
  piVar4 = *(int **)pFVar2;
  if (piVar4 == (int *)0x0) {
    return param_1;
  }
  iVar8 = 0;
LAB_00092048:
  iVar9 = *piVar4;
  if (piVar4[1] - iVar9 >> 4 <= iVar8) {
    return param_1;
  }
  iVar11 = iVar8 * 0x10;
  iVar13 = iVar9 + iVar11;
  uVar1 = (uint)(*(byte *)(iVar13 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar5 = *(uint *)(iVar9 + iVar11);
    this_00 = *(CodedOutputStream **)(iVar13 + 8);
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
                                 (this_00,CONCAT44(uVar1,pbVar3),in_stack_ffffffd8);
    piVar4 = *(int **)pFVar2;
    break;
  case 1:
    uVar5 = *(uint *)(iVar9 + iVar11);
    uVar12 = *(undefined4 *)(iVar13 + 8);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 5;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar10 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
        param_1 = (uchar *)(puVar10 + 1);
        *puVar10 = uVar12;
        piVar4 = *(int **)pFVar2;
        break;
      }
      *param_1 = (byte)uVar6 | 0x85;
      pbVar3 = param_1 + 2;
      param_1[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    param_1 = pbVar3 + 4;
    *(undefined4 *)pbVar3 = uVar12;
    piVar4 = *(int **)pFVar2;
    break;
  case 2:
    uVar5 = *(uint *)(iVar9 + iVar11);
    in_stack_ffffffd8 = *(uchar **)(iVar13 + 8);
    uVar12 = *(undefined4 *)(iVar13 + 0xc);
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
    *(undefined4 *)(pbVar3 + 4) = uVar12;
    piVar4 = *(int **)pFVar2;
    break;
  case 3:
    uVar5 = *(uint *)(iVar9 + iVar11);
    puVar10 = *(undefined4 **)(iVar13 + 8);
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
    uVar1 = puVar10[1];
    if (uVar1 < 0x80) {
      *pbVar3 = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar10,puVar10[1],pbVar3 + 1);
      piVar4 = *(int **)pFVar2;
    }
    else {
      puVar7 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar3);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar10,puVar10[1],puVar7);
      piVar4 = *(int **)pFVar2;
    }
    break;
  case 4:
    uVar5 = *(uint *)(iVar9 + iVar11);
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
                               (*(UnknownFieldSet **)(iVar13 + 8),pbVar3);
    uVar5 = *(uint *)(iVar9 + iVar11);
    uVar6 = uVar5 << 3;
    uVar1 = uVar6 | 4;
    if (uVar1 < 0x80) {
      param_1 = pbVar3 + 1;
      *pbVar3 = (byte)uVar1;
      piVar4 = *(int **)pFVar2;
      break;
    }
    if (0x3fff < uVar1) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar3);
      piVar4 = *(int **)pFVar2;
      break;
    }
    *pbVar3 = (byte)uVar6 | 0x84;
    param_1 = pbVar3 + 2;
    pbVar3[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    iVar8 = iVar8 + 1;
    piVar4 = *(int **)pFVar2;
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
