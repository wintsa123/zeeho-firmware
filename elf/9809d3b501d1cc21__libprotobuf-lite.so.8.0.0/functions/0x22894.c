// 功能：实现 ReadVarint32Slow：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadVarint32Slow、ReadVarint64Fallback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ReadVarint32Slow
// 地址：0x22894
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadVarint32Slow(unsigned int*) */

void __thiscall
google::protobuf::io::CodedInputStream::ReadVarint32Slow(CodedInputStream *this,uint *param_1)

{
  int iVar1;
  uint local_10 [2];

  iVar1 = ReadVarint64Fallback(this,(ulonglong *)local_10);
  if (iVar1 != 0) {
    *param_1 = local_10[0];
  }
  return;
}
