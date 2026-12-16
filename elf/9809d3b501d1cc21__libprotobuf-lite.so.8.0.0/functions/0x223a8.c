// 功能：实现 SetTotalBytesLimit：设置、写入或发送数据；调用 google::protobuf::io::CodedInputStream::SetTotalBytesLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetTotalBytesLimit
// 地址：0x223a8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::SetTotalBytesLimit(int, int) */

void __thiscall
google::protobuf::io::CodedInputStream::SetTotalBytesLimit
          (CodedInputStream *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0xc);
  *(int *)(this + 0x28) = param_2 | param_2 >> 0x1f;
  iVar1 = iVar3 - ((*(int *)(this + 8) - *(int *)(this + 4)) + *(int *)(this + 0x20));
  iVar2 = *(int *)(this + 8) + *(int *)(this + 0x20);
  *(int *)(this + 8) = iVar2;
  if (param_1 < iVar1) {
    param_1 = iVar1;
  }
  *(int *)(this + 0x24) = param_1;
  iVar1 = *(int *)(this + 0x1c);
  if (param_1 <= *(int *)(this + 0x1c)) {
    iVar1 = param_1;
  }
  if (iVar1 < iVar3) {
    *(int *)(this + 0x20) = iVar3 - iVar1;
    *(int *)(this + 8) = iVar2 - (iVar3 - iVar1);
  }
  else {
    *(undefined4 *)(this + 0x20) = 0;
  }
  return;
}
