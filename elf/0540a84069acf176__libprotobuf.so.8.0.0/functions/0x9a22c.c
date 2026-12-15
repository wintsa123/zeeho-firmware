// 功能：实现 AddPath：设置、写入或发送数据；调用 google::protobuf::compiler::Parser::LocationRecorder::AddPath、Reserve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddPath
// 地址：0x9a22c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::AddPath(int) */

void __thiscall
google::protobuf::compiler::Parser::LocationRecorder::AddPath(LocationRecorder *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == *(int *)(iVar2 + 0x10)) {
    RepeatedField<int>::Reserve((RepeatedField<int> *)(iVar2 + 8),iVar1 + 1);
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  *(int *)(*(int *)(iVar2 + 8) + iVar1 * 4) = param_1;
  return;
}
