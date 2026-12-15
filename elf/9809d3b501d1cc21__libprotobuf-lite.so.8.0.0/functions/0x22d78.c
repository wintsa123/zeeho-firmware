// 功能：实现 WriteLittleEndian32：设置、写入或发送数据；调用 google::protobuf::io::CodedOutputStream::WriteLittleEndian32、WriteRaw，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WriteLittleEndian32
// 地址：0x22d78
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteLittleEndian32(unsigned int) */

void __thiscall
google::protobuf::io::CodedOutputStream::WriteLittleEndian32(CodedOutputStream *this,uint param_1)

{
  uint local_c;

  if (*(uint *)(this + 8) < 4) {
    local_c = param_1;
    WriteRaw(this,&local_c,4);
    return;
  }
  **(uint **)(this + 4) = param_1;
  *(int *)(this + 4) = *(int *)(this + 4) + 4;
  *(int *)(this + 8) = *(int *)(this + 8) + -4;
  return;
}
