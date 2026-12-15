// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::compiler::CodeGeneratorResponse::SerializeWithCachedSizesToArray、google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray、google::protobuf::io::CodedOutputStream::WriteRawToArr…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x3df9c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::SerializeWithCachedSizesToArray(unsigned
   char*) const */

uchar * __thiscall
google::protobuf::compiler::CodeGeneratorResponse::SerializeWithCachedSizesToArray
          (CodeGeneratorResponse *this,uchar *param_1)

{
  uint uVar1;
  uchar *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  CodeGeneratorResponse_File *this_00;
  int iVar5;

  if (*(int *)(this + 0x20) << 0x1f < 0) {
    puVar4 = *(undefined4 **)(this + 8);
    *param_1 = '\n';
    uVar1 = puVar4[1];
    if (uVar1 < 0x80) {
      puVar2 = param_1 + 2;
      param_1[1] = (uchar)uVar1;
    }
    else {
      puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                  (uVar1,param_1 + 1);
    }
    param_1 = (uchar *)google::protobuf::io::CodedOutputStream::WriteRawToArray
                                 ((void *)*puVar4,puVar4[1],puVar2);
  }
  if (0 < *(int *)(this + 0x10)) {
    iVar5 = 0;
    do {
      puVar2 = param_1 + 2;
      this_00 = *(CodeGeneratorResponse_File **)(*(int *)(this + 0xc) + iVar5 * 4);
      *param_1 = 'z';
      uVar1 = *(uint *)(this_00 + 0x14);
      if (uVar1 < 0x80) {
        param_1[1] = (uchar)uVar1;
      }
      else {
        puVar2 = (uchar *)google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                                    (uVar1,param_1 + 1);
      }
      param_1 = (uchar *)CodeGeneratorResponse_File::SerializeWithCachedSizesToArray(this_00,puVar2)
      ;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x10));
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return param_1;
  }
  puVar2 = (uchar *)google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray
                              ((UnknownFieldSet *)(this + 4),param_1);
  return puVar2;
}
