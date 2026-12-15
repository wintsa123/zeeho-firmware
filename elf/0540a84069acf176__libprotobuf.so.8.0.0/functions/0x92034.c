// 功能：实现 SerializeUnknownFieldsToArray：转换、编码或序列化数据；调用 google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteVarint64ToArray、io::CodedOutputStream::WriteRawToArray，操作全局…
// 名称：SerializeUnknownFieldsToArray
// 地址：0x92034
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(google::protobuf::UnknownFieldSet
   const&, unsigned char*) */

byte * google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray
                 (UnknownFieldSet *param_1,uchar *param_2)

{
  uchar *puVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  CodedOutputStream *this;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uchar *in_stack_ffffffd8;

  piVar3 = *(int **)param_1;
  if (piVar3 == (int *)0x0) {
    return param_2;
  }
  iVar7 = 0;
LAB_00092048:
  iVar8 = *piVar3;
  if (piVar3[1] - iVar8 >> 4 <= iVar7) {
    return param_2;
  }
  iVar10 = iVar7 * 0x10;
  iVar12 = iVar8 + iVar10;
  uVar4 = (uint)(*(byte *)(iVar12 + 3) >> 5);
  switch(uVar4) {
  case 0:
    uVar5 = *(uint *)(iVar8 + iVar10);
    this = *(CodedOutputStream **)(iVar12 + 8);
    uVar6 = uVar5 * 8;
    if (uVar6 < 0x80) {
      pbVar2 = param_2 + 1;
      *param_2 = (byte)uVar6;
    }
    else if (uVar6 < 0x4000) {
      *param_2 = (byte)uVar6 | 0x80;
      pbVar2 = param_2 + 2;
      uVar4 = (uVar5 & 0x1fffffff) >> 4;
      param_2[1] = (byte)uVar4;
    }
    else {
      pbVar2 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar6,param_2);
      uVar4 = extraout_r3;
    }
    param_2 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                 (this,CONCAT44(uVar4,pbVar2),in_stack_ffffffd8);
    piVar3 = *(int **)param_1;
    break;
  case 1:
    uVar5 = *(uint *)(iVar8 + iVar10);
    uVar11 = *(undefined4 *)(iVar12 + 8);
    uVar6 = uVar5 << 3;
    uVar4 = uVar6 | 5;
    if (uVar4 < 0x80) {
      pbVar2 = param_2 + 1;
      *param_2 = (byte)uVar4;
    }
    else {
      if (0x3fff < uVar4) {
        puVar9 = (undefined4 *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar4,param_2);
        param_2 = (uchar *)(puVar9 + 1);
        *puVar9 = uVar11;
        piVar3 = *(int **)param_1;
        break;
      }
      *param_2 = (byte)uVar6 | 0x85;
      pbVar2 = param_2 + 2;
      param_2[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    param_2 = pbVar2 + 4;
    *(undefined4 *)pbVar2 = uVar11;
    piVar3 = *(int **)param_1;
    break;
  case 2:
    uVar5 = *(uint *)(iVar8 + iVar10);
    in_stack_ffffffd8 = *(uchar **)(iVar12 + 8);
    uVar11 = *(undefined4 *)(iVar12 + 0xc);
    uVar6 = uVar5 << 3;
    uVar4 = uVar6 | 1;
    if (uVar4 < 0x80) {
      pbVar2 = param_2 + 1;
      *param_2 = (byte)uVar4;
    }
    else if (uVar4 < 0x4000) {
      *param_2 = (byte)uVar6 | 0x81;
      pbVar2 = param_2 + 2;
      param_2[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    else {
      pbVar2 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar4,param_2);
    }
    param_2 = pbVar2 + 8;
    *(uchar **)pbVar2 = in_stack_ffffffd8;
    *(undefined4 *)(pbVar2 + 4) = uVar11;
    piVar3 = *(int **)param_1;
    break;
  case 3:
    uVar5 = *(uint *)(iVar8 + iVar10);
    puVar9 = *(undefined4 **)(iVar12 + 8);
    uVar6 = uVar5 << 3;
    uVar4 = uVar6 | 2;
    if (uVar4 < 0x80) {
      pbVar2 = param_2 + 1;
      *param_2 = (byte)uVar4;
    }
    else if (uVar4 < 0x4000) {
      pbVar2 = param_2 + 2;
      *param_2 = (byte)uVar6 | 0x82;
      param_2[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    else {
      pbVar2 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar4,param_2);
    }
    uVar4 = puVar9[1];
    if (uVar4 < 0x80) {
      *pbVar2 = (byte)uVar4;
      param_2 = (uchar *)io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar9,puVar9[1],pbVar2 + 1);
      piVar3 = *(int **)param_1;
    }
    else {
      puVar1 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar4,pbVar2);
      param_2 = (uchar *)io::CodedOutputStream::WriteRawToArray((void *)*puVar9,puVar9[1],puVar1);
      piVar3 = *(int **)param_1;
    }
    break;
  case 4:
    uVar5 = *(uint *)(iVar8 + iVar10);
    uVar6 = uVar5 << 3;
    uVar4 = uVar6 | 3;
    if (uVar4 < 0x80) {
      pbVar2 = param_2 + 1;
      *param_2 = (byte)uVar4;
    }
    else if (uVar4 < 0x4000) {
      pbVar2 = param_2 + 2;
      *param_2 = (byte)uVar6 | 0x83;
      param_2[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    }
    else {
      pbVar2 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar4,param_2);
    }
    pbVar2 = (byte *)SerializeUnknownFieldsToArray(*(UnknownFieldSet **)(iVar12 + 8),pbVar2);
    uVar5 = *(uint *)(iVar8 + iVar10);
    uVar6 = uVar5 << 3;
    uVar4 = uVar6 | 4;
    if (uVar4 < 0x80) {
      param_2 = pbVar2 + 1;
      *pbVar2 = (byte)uVar4;
      piVar3 = *(int **)param_1;
      break;
    }
    if (0x3fff < uVar4) {
      param_2 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar4,pbVar2);
      piVar3 = *(int **)param_1;
      break;
    }
    *pbVar2 = (byte)uVar6 | 0x84;
    param_2 = pbVar2 + 2;
    pbVar2[1] = (byte)((uVar5 & 0x1fffffff) >> 4);
    iVar7 = iVar7 + 1;
    piVar3 = *(int **)param_1;
    if (piVar3 == (int *)0x0) {
      return param_2;
    }
    goto LAB_00092048;
  }
  iVar7 = iVar7 + 1;
  if (piVar3 == (int *)0x0) {
    return param_2;
  }
  goto LAB_00092048;
}
