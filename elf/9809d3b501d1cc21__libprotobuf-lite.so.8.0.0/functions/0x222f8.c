// 功能：实现 PushLimit：设置、写入或发送数据；调用 google::protobuf::io::CodedInputStream::PushLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PushLimit
// 地址：0x222f8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::PushLimit(int) */

void __thiscall
google::protobuf::io::CodedInputStream::PushLimit(CodedInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0xc);
  iVar1 = *(int *)(this + 0x1c);
  if ((param_1 < 0) ||
     (iVar2 = iVar3 - ((*(int *)(this + 8) - *(int *)(this + 4)) + *(int *)(this + 0x20)),
     0x7fffffff - iVar2 < param_1)) {
    iVar2 = iVar1;
  }
  else {
    iVar2 = param_1 + iVar2;
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
  }
  iVar1 = *(int *)(this + 8) + *(int *)(this + 0x20);
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 8) = iVar1;
  if (*(int *)(this + 0x24) <= iVar2) {
    iVar2 = *(int *)(this + 0x24);
  }
  if (iVar2 < iVar3) {
    *(int *)(this + 0x20) = iVar3 - iVar2;
    *(int *)(this + 8) = iVar1 - (iVar3 - iVar2);
  }
  else {
    *(undefined4 *)(this + 0x20) = 0;
  }
  return;
}
