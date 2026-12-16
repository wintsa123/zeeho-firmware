// 功能：实现 WriteLittleEndian64：设置、写入或发送数据；调用 google::protobuf::io::CodedOutputStream::WriteLittleEndian64、WriteRaw，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WriteLittleEndian64
// 地址：0x22da8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteLittleEndian64(unsigned long long) */

void google::protobuf::io::CodedOutputStream::WriteLittleEndian64(ulonglong param_1)

{
  CodedOutputStream *this;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined1 local_18 [12];

  this = (CodedOutputStream *)param_1;
  if (*(uint *)(this + 8) < 8) {
    WriteRaw(this,local_18,8);
    return;
  }
  puVar1 = *(undefined4 **)(this + 4);
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  *(int *)(this + 4) = *(int *)(this + 4) + 8;
  *(int *)(this + 8) = *(int *)(this + 8) + -8;
  return;
}
