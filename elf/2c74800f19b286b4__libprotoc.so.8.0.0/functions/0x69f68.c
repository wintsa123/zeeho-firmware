// 功能：实现 PrintMessages：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintMessages、PrintMessage、google::protobuf::io::Printer::Print，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PrintMessages
// 地址：0x69f68
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintMessages() const */

void __thiscall google::protobuf::compiler::python::Generator::PrintMessages(Generator *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(this + 8);
  if (*(int *)(iVar2 + 0x24) < 1) {
    return;
  }
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0x40;
    iVar3 = iVar3 + 1;
    PrintMessage(this,(Descriptor *)(*(int *)(iVar2 + 0x28) + iVar1));
    google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
    iVar2 = *(int *)(this + 8);
  } while (iVar3 < *(int *)(iVar2 + 0x24));
  return;
}
