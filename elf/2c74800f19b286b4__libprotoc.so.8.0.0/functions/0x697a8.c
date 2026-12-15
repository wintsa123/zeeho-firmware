// 功能：实现 FixAllDescriptorOptions：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixAllDescriptorOptions、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::MessageLite::SerializeAsString_abi_cxx11_、OptionsValue、operator_delete，使用字符串 "Fil…
// 名称：FixAllDescriptorOptions
// 地址：0x697a8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixAllDescriptorOptions() const */

void __thiscall
google::protobuf::compiler::python::Generator::FixAllDescriptorOptions(Generator *this)

{
  int iVar1;
  int iVar2;
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48;
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_30[0] = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(local_30,"FileOptions","",0);
  google::protobuf::MessageLite::SerializeAsString_abi_cxx11_();
  OptionsValue((string *)local_60,(string *)this);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  iVar1 = std::__cxx11::string::compare((char *)local_60);
  if (iVar1 != 0) {
    local_30[0] = auStack_28;
    std::__cxx11::string::_M_construct<char_const*>(local_30,"DESCRIPTOR","",0);
    google::protobuf::io::Printer::Print
              (*(char **)(this + 0x24),
               "$descriptor$.has_options = True\n$descriptor$._options = $options$\n",
               (string *)"descriptor",(char *)local_30,(string *)"options");
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
  }
  iVar1 = *(int *)(this + 8);
  if (0 < *(int *)(iVar1 + 0x2c)) {
    iVar2 = 0;
    do {
      FixOptionsForEnum(this,(EnumDescriptor *)(*(int *)(iVar1 + 0x30) + iVar2 * 0x20));
      iVar1 = *(int *)(this + 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x2c));
  }
  if (0 < *(int *)(iVar1 + 0x3c)) {
    iVar2 = 0;
    do {
      FixOptionsForField(this,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(iVar1 + 0x40)));
      iVar1 = *(int *)(this + 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x3c));
  }
  if (0 < *(int *)(iVar1 + 0x24)) {
    iVar2 = 0;
    do {
      FixOptionsForMessage(this,(Descriptor *)(*(int *)(iVar1 + 0x28) + iVar2 * 0x40));
      iVar1 = *(int *)(this + 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x24));
  }
  if (local_60[0] != auStack_58) {
    operator_delete(local_60[0]);
  }
  return;
}
