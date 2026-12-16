// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray、MethodDescriptorProto::SerializeWithCached…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x717ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizesToArray(unsigned char*) const
    */

byte * __thiscall
google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizesToArray
          (ServiceDescriptorProto *this,uchar *param_1)

{
  uint uVar1;
  ServiceDescriptorProto *pSVar2;
  uchar *puVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r3;
  undefined4 *puVar8;
  int iVar9;
  ServiceOptions *this_00;
  MethodDescriptorProto *this_01;
  int iVar10;
  CodedOutputStream *this_02;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uchar *in_stack_ffffffd8;

  if (*(int *)(this + 0x24) << 0x1f < 0) {
    puVar8 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar1 = puVar8[1];
    if (uVar1 < 0x80) {
      param_1[1] = (uchar)uVar1;
      puVar3 = param_1 + 2;
    }
    else {
      puVar3 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar8,puVar8[1],puVar3);
  }
  if (0 < *(int *)(this + 0x10)) {
    iVar9 = 0;
    do {
      pbVar4 = param_1 + 2;
      this_01 = *(MethodDescriptorProto **)(*(int *)(this + 0xc) + iVar9 * 4);
      *param_1 = 0x12;
      uVar1 = *(uint *)(this_01 + 0x18);
      if (uVar1 < 0x80) {
        param_1[1] = (byte)uVar1;
      }
      else {
        pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
      }
      param_1 = (uchar *)MethodDescriptorProto::SerializeWithCachedSizesToArray(this_01,pbVar4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x10));
  }
  if (*(int *)(this + 0x24) << 0x1d < 0) {
    this_00 = *(ServiceOptions **)(this + 0x1c);
    if (this_00 == (ServiceOptions *)0x0) {
      this_00 = *(ServiceOptions **)(default_instance_ + 0x1c);
    }
    *param_1 = 0x1a;
    uVar1 = *(uint *)(this_00 + 0x30);
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1 + 1);
    }
    param_1 = (uchar *)ServiceOptions::SerializeWithCachedSizesToArray(this_00,pbVar4);
  }
  piVar5 = *(int **)(this + 4);
  if ((piVar5 == (int *)0x0) || (*piVar5 == piVar5[1])) {
    return param_1;
  }
  pSVar2 = this + 4;
  piVar5 = *(int **)pSVar2;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  iVar9 = 0;
LAB_00092048:
  iVar10 = *piVar5;
  if (piVar5[1] - iVar10 >> 4 <= iVar9) {
    return param_1;
  }
  iVar11 = iVar9 * 0x10;
  iVar13 = iVar10 + iVar11;
  uVar1 = (uint)(*(byte *)(iVar13 + 3) >> 5);
  switch(uVar1) {
  case 0:
    uVar6 = *(uint *)(iVar10 + iVar11);
    this_02 = *(CodedOutputStream **)(iVar13 + 8);
    uVar7 = uVar6 * 8;
    if (uVar7 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar7;
    }
    else if (uVar7 < 0x4000) {
      *param_1 = (byte)uVar7 | 0x80;
      pbVar4 = param_1 + 2;
      uVar1 = (uVar6 & 0x1fffffff) >> 4;
      param_1[1] = (byte)uVar1;
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar7,param_1);
      uVar1 = extraout_r3;
    }
    param_1 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (this_02,CONCAT44(uVar1,pbVar4),in_stack_ffffffd8);
    piVar5 = *(int **)pSVar2;
    break;
  case 1:
    uVar6 = *(uint *)(iVar10 + iVar11);
    uVar12 = *(undefined4 *)(iVar13 + 8);
    uVar7 = uVar6 << 3;
    uVar1 = uVar7 | 5;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else {
      if (0x3fff < uVar1) {
        puVar8 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
        param_1 = (uchar *)(puVar8 + 1);
        *puVar8 = uVar12;
        piVar5 = *(int **)pSVar2;
        break;
      }
      *param_1 = (byte)uVar7 | 0x85;
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)((uVar6 & 0x1fffffff) >> 4);
    }
    param_1 = pbVar4 + 4;
    *(undefined4 *)pbVar4 = uVar12;
    piVar5 = *(int **)pSVar2;
    break;
  case 2:
    uVar6 = *(uint *)(iVar10 + iVar11);
    in_stack_ffffffd8 = *(uchar **)(iVar13 + 8);
    uVar12 = *(undefined4 *)(iVar13 + 0xc);
    uVar7 = uVar6 << 3;
    uVar1 = uVar7 | 1;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      *param_1 = (byte)uVar7 | 0x81;
      pbVar4 = param_1 + 2;
      param_1[1] = (byte)((uVar6 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    param_1 = pbVar4 + 8;
    *(uchar **)pbVar4 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar4 + 4) = uVar12;
    piVar5 = *(int **)pSVar2;
    break;
  case 3:
    uVar6 = *(uint *)(iVar10 + iVar11);
    puVar8 = *(undefined4 **)(iVar13 + 8);
    uVar7 = uVar6 << 3;
    uVar1 = uVar7 | 2;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = param_1 + 2;
      *param_1 = (byte)uVar7 | 0x82;
      param_1[1] = (byte)((uVar6 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    uVar1 = puVar8[1];
    if (uVar1 < 0x80) {
      *pbVar4 = (byte)uVar1;
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar8,puVar8[1],pbVar4 + 1);
      piVar5 = *(int **)pSVar2;
    }
    else {
      puVar3 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      param_1 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar8,puVar8[1],puVar3);
      piVar5 = *(int **)pSVar2;
    }
    break;
  case 4:
    uVar6 = *(uint *)(iVar10 + iVar11);
    uVar7 = uVar6 << 3;
    uVar1 = uVar7 | 3;
    if (uVar1 < 0x80) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)uVar1;
    }
    else if (uVar1 < 0x4000) {
      pbVar4 = param_1 + 2;
      *param_1 = (byte)uVar7 | 0x83;
      param_1[1] = (byte)((uVar6 & 0x1fffffff) >> 4);
    }
    else {
      pbVar4 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
    }
    pbVar4 = (byte *)internal::WireFormat::SerializeUnknownFieldsToArray
                               (*(UnknownFieldSet **)(iVar13 + 8),pbVar4);
    uVar6 = *(uint *)(iVar10 + iVar11);
    uVar7 = uVar6 << 3;
    uVar1 = uVar7 | 4;
    if (uVar1 < 0x80) {
      param_1 = pbVar4 + 1;
      *pbVar4 = (byte)uVar1;
      piVar5 = *(int **)pSVar2;
      break;
    }
    if (0x3fff < uVar1) {
      param_1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,pbVar4);
      piVar5 = *(int **)pSVar2;
      break;
    }
    *pbVar4 = (byte)uVar7 | 0x84;
    param_1 = pbVar4 + 2;
    pbVar4[1] = (byte)((uVar6 & 0x1fffffff) >> 4);
    iVar9 = iVar9 + 1;
    piVar5 = *(int **)pSVar2;
    if (piVar5 == (int *)0x0) {
      return param_1;
    }
    goto LAB_00092048;
  }
  iVar9 = iVar9 + 1;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  goto LAB_00092048;
}
