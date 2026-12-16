// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::compiler::CodeGeneratorResponse_File::SerializeWithCachedSizesToArray、google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray、google::protobuf::io::CodedOutputStream::WriteRaw…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x3dee4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::SerializeWithCachedSizesToArray(unsigned
   char*) const */

uchar * __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::SerializeWithCachedSizesToArray
          (CodeGeneratorResponse_File *this,uchar *param_1)

{
  uint uVar1;
  uchar *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;

  iVar3 = *(int *)(this + 0x18);
  if (iVar3 << 0x1f < 0) {
    puVar5 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar1 = puVar5[1];
    if (uVar1 < 0x80) {
      puVar2 = param_1 + 2;
      param_1[1] = (uchar)uVar1;
    }
    else {
      puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                  (uVar1,param_1 + 1);
    }
    param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar5,puVar5[1],puVar2);
    iVar3 = *(int *)(this + 0x18);
  }
  if (iVar3 << 0x1e < 0) {
    puVar5 = *(undefined4 **)(this + 0xc);
    *param_1 = '\x12';
    uVar1 = puVar5[1];
    if (uVar1 < 0x80) {
      param_1[1] = (uchar)uVar1;
      param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar5,puVar5[1],param_1 + 2);
      iVar3 = *(int *)(this + 0x18);
    }
    else {
      puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                  (uVar1,param_1 + 1);
      param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar5,puVar5[1],puVar2);
      iVar3 = *(int *)(this + 0x18);
    }
  }
  if (iVar3 << 0x1d < 0) {
    puVar5 = *(undefined4 **)(this + 0x10);
    *param_1 = 'z';
    uVar1 = puVar5[1];
    if (uVar1 < 0x80) {
      param_1[1] = (uchar)uVar1;
      param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar5,puVar5[1],param_1 + 2);
    }
    else {
      puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                  (uVar1,param_1 + 1);
      param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                   ((void *)*puVar5,puVar5[1],puVar2);
    }
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 == (int *)0x0) || (*piVar4 == piVar4[1])) {
    return param_1;
  }
  puVar2 = (uchar *)google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray
                              ((UnknownFieldSet *)(this + 4),param_1);
  return puVar2;
}
