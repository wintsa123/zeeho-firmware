// 功能：实现 ReadLittleEndian64Fallback：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback、ReadRaw，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ReadLittleEndian64Fallback
// 地址：0x226a4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback(unsigned long long*) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback
          (CodedInputStream *this,ulonglong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18 [3];

  puVar3 = *(undefined4 **)(this + 4);
  puVar4 = local_18;
  if ((uint)(*(int *)(this + 8) - (int)puVar3) < 8) {
    iVar1 = ReadRaw(this,local_18,8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    *(undefined4 **)(this + 4) = puVar3 + 2;
    puVar4 = puVar3;
  }
  uVar2 = puVar4[1];
  *(undefined4 *)param_1 = *puVar4;
  *(undefined4 *)((int)param_1 + 4) = uVar2;
  return 1;
}
