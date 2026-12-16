// 功能：实现 ReadLittleEndian32Fallback：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback、ReadRaw，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ReadLittleEndian32Fallback
// 地址：0x22674
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(unsigned int*) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
          (CodedInputStream *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint local_14 [2];

  puVar2 = *(uint **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar2) < 4) {
    puVar2 = local_14;
    iVar1 = ReadRaw(this,puVar2,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    *(uint **)(this + 4) = puVar2 + 1;
  }
  *param_1 = *puVar2;
  return 1;
}
