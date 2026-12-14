// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray、MethodOptions::SerializeWithCachedSizesToAr…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x716f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const */

byte * __thiscall
google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray
          (MethodDescriptorProto *this,uchar *param_1)

{
  uint uVar1;
  MethodDescriptorProto *pMVar2;
  byte *pbVar3;
  uchar *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  undefined4 *puVar9;
  MethodOptions *this_00;
  int iVar10;
  CodedOutputStream *this_01;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uchar *in_stack_ffffffd8;

  iVar5 = *(int *)(this + 0x1c);
  if (iVar5 << 0x1f < 0) {
    puVar9 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar1 = puVar9[1];
    if (uVar1 < 0x80) {
      puVar4 = param_1 + 2;
      param_1[1] = (uchar)uVar1;
    }
    else {
      puVar4 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar9,puVar9[1],puVar4);
    iVar5 = *(int *)(this + 0x1c);
  }
  if (iVar5 << 0x1e < 0) {
    puVar9 = *(undefined4 **)(this + 0xc);
    *param_1 = 0x12;
    uVar1 = puVar9[1];
    if (uVar1 < 0x80) {
      param_1[1] = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar9,puVar9[1],param_1 + 2);
      iVar5 = *(int *)(this + 0x1c);
    }
    else {
      puVar4 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar9,puVar9[1],puVar4);
      iVar5 = *(int *)(this + 0x1c);
    }
  }
  if (iVar5 << 0x1d < 0) {
    puVar9 = *(undefined4 **)(this + 0x10);
    *param_1 = 0x1a;
    uVar1 = puVar9[1];
    if (uVar1 < 0x80) {
      param_1[1] = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar9,puVar9[1],param_1 + 2);
      iVar5 = *(int *)(this + 0x1c);
    }
    else {
      puVar4 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar9,puVar9[1],puVar4);
      iVar5 = *(int *)(this + 0x1c);
    }
  }
  if (iVar5 << 0x1c < 0) {
    this_00 = *(MethodOptions **)(this + 0x14);
    if (this_00 == (MethodOptions *)0x0) {
      this_00 = *(MethodOptions **)(default_instance_ + 0x14);
    }
    *param_1 = 0x22;
    uVar1 = *(uint *)(this_00 + 0x30);
    if (uVar1 < 0x80) {
      param_1[1] = (byte)uVar1;
      pbVar3 = param_1 + 2;
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)MethodOptions::SerializeWithCachedSizesToArray(this_00,pbVar3);
  }
  piVar6 = *(int **)(this + 4);
  if ((piVar6 == (int *)0x0) || (*piVar6 == piVar6[1])) {
    return param_1;
  }
  pMVar2 = this + 4;
  piVar6 = *(int **)pMVar2;
  if (piVar6 == (int *)0x0) {
    return param_1;
  }
  iVar5 = 0;
LAB_00092048:
  iVar10 = *piVar6;
  if (piVar6[1] - iVar10 >> 4 <= iVar5) {
    return param_1;
  }
  iVar11 = iVar5 * 0x10;
  iVar13 = iVar10 + iVar11;
  uVar1 = (uint)(*(byte *)(iVar13 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar7 = *(uint *)(iVar10 + iVar11);
    this_01 = *(CodedOutputStream **)(iVar13 + 8);
    uVar8 = uVar7 * 8;
    if (uVar8 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar8;
    }
    else if (uVar8 < 0x4000) {
      *param_1 = (byte)uVar8 | 0x80;
      pbVar3 = param_1 + 2;
      uVar1 = (uVar7 & 0x1fffffff) >> 4;
      param_1[1] = (byte)uVar1;
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar8,param_1);
      uVar1 = extraout_r3;
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (this_01,CONCAT44(uVar1,pbVar3),in_stack_ffffffd8);
    piVar6 = *(int **)pMVar2;
    break;
  case 1:
    uVar7 = *(uint *)(iVar10 + iVar11);
    uVar12 = *(undefined4 *)(iVar13 + 8);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 5;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar9 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
        param_1 = (uchar *)(puVar9 + 1);
        *puVar9 = uVar12;
        piVar6 = *(int **)pMVar2;
        break;
      }
      *param_1 = (byte)uVar8 | 0x85;
      pbVar3 = param_1 + 2;
      param_1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    param_1 = pbVar3 + 4;
    *(undefined4 *)pbVar3 = uVar12;
    piVar6 = *(int **)pMVar2;
    break;
  case 2:
    uVar7 = *(uint *)(iVar10 + iVar11);
    in_stack_ffffffd8 = *(uchar **)(iVar13 + 8);
    uVar12 = *(undefined4 *)(iVar13 + 0xc);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 1;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *param_1 = (byte)uVar8 | 0x81;
      pbVar3 = param_1 + 2;
      param_1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    param_1 = pbVar3 + 8;
    *(uchar **)pbVar3 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar3 + 4) = uVar12;
    piVar6 = *(int **)pMVar2;
    break;
  case 3:
    uVar7 = *(uint *)(iVar10 + iVar11);
    puVar9 = *(undefined4 **)(iVar13 + 8);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 2;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar3 = param_1 + 2;
      *param_1 = (byte)uVar8 | 0x82;
      param_1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    uVar1 = puVar9[1];
    if (uVar1 < 0x80) {
      *pbVar3 = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar9,puVar9[1],pbVar3 + 1);
      piVar6 = *(int **)pMVar2;
    }
    else {
      puVar4 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar3);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar9,puVar9[1],puVar4);
      piVar6 = *(int **)pMVar2;
    }
    break;
  case 4:
    uVar7 = *(uint *)(iVar10 + iVar11);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 3;
    if (uVar1 < 0x80) {
      pbVar3 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar3 = param_1 + 2;
      *param_1 = (byte)uVar8 | 0x83;
      param_1[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    }
    else {
      pbVar3 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    pbVar3 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar13 + 8),pbVar3);
    uVar7 = *(uint *)(iVar10 + iVar11);
    uVar8 = uVar7 << 3;
    uVar1 = uVar8 | 4;
    if (uVar1 < 0x80) {
      param_1 = pbVar3 + 1;
      *pbVar3 = (byte)uVar1;
      piVar6 = *(int **)pMVar2;
      break;
    }
    if (0x3fff < uVar1) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar3);
      piVar6 = *(int **)pMVar2;
      break;
    }
    *pbVar3 = (byte)uVar8 | 0x84;
    param_1 = pbVar3 + 2;
    pbVar3[1] = (byte)((uVar7 & 0x1fffffff) >> 4);
    iVar5 = iVar5 + 1;
    piVar6 = *(int **)pMVar2;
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
