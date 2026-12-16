// 功能：实现 FixForeignFieldsInExtensions：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixForeignFieldsInExtensions、FixForeignFieldsInExtension、FixForeignFieldsInNestedExtensions、google::protobuf::io::Printer::Print，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FixForeignFieldsInExtensions
// 地址：0x6b430
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixForeignFieldsInExtensions() const */

void __thiscall
google::protobuf::compiler::python::Generator::FixForeignFieldsInExtensions(Generator *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 8);
  if (0 < *(int *)(iVar1 + 0x3c)) {
    iVar2 = 0;
    do {
      FixForeignFieldsInExtension(this,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(iVar1 + 0x40)));
      iVar1 = *(int *)(this + 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x3c));
  }
  if (0 < *(int *)(iVar1 + 0x24)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      FixForeignFieldsInNestedExtensions((Descriptor *)this);
    } while (iVar1 < *(int *)(*(int *)(this + 8) + 0x24));
  }
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  return;
}
