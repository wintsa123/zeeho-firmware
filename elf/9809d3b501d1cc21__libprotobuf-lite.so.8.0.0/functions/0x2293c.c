// 功能：实现 ReadTagSlow：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadTagSlow、Refresh、ReadVarint64Fallback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ReadTagSlow
// 地址：0x2293c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadTagSlow() */

uint __thiscall google::protobuf::io::CodedInputStream::ReadTagSlow(CodedInputStream *this)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulonglong local_10;

  pbVar4 = *(byte **)(this + 4);
  pbVar5 = *(byte **)(this + 8);
  if (pbVar4 == pbVar5) {
    iVar2 = Refresh(this);
    if (iVar2 == 0) {
      if (*(int *)(this + 0xc) - *(int *)(this + 0x20) < *(int *)(this + 0x24)) {
        this[0x18] = (CodedInputStream)0x1;
      }
      else {
        this[0x18] = (CodedInputStream)(*(int *)(this + 0x1c) == *(int *)(this + 0x24));
      }
      return 0;
    }
    pbVar4 = *(byte **)(this + 4);
    pbVar5 = *(byte **)(this + 8);
  }
  local_10 = 0;
  if ((pbVar4 < pbVar5) && (bVar1 = *pbVar4, -1 < (int)((uint)bVar1 << 0x18))) {
    *(byte **)(this + 4) = pbVar4 + 1;
    return (uint)bVar1;
  }
  iVar2 = ReadVarint64Fallback(this,&local_10);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = (uint)local_10;
  }
  return uVar3;
}
