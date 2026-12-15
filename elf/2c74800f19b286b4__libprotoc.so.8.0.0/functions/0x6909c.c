// 功能：实现 FixOptionsForEnum：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixOptionsForEnum、ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::MessageLite::SerializeAsString_ab…
// 名称：FixOptionsForEnum
// 地址：0x6909c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixOptionsForEnum(google::protobuf::EnumDescriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::FixOptionsForEnum
          (Generator *this,EnumDescriptor *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>((EnumDescriptor *)local_a0);
  local_40[0] = auStack_38;
  std::__cxx11::string::_M_construct<char_const*>(local_40,"EnumOptions","",0);
  google::protobuf::MessageLite::SerializeAsString_abi_cxx11_();
  OptionsValue((string *)local_88,(string *)this);
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  iVar1 = std::__cxx11::string::compare((char *)local_88);
  if (iVar1 != 0) {
    google::protobuf::io::Printer::Print
              (*(char **)(this + 0x24),
               "$descriptor$.has_options = True\n$descriptor$._options = $options$\n",
               (string *)"descriptor",(char *)local_a0,(string *)"options");
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar1 = 0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x1c);
      local_40[0] = auStack_38;
      std::__cxx11::string::_M_construct<char_const*>(local_40,"EnumValueOptions","",0);
      google::protobuf::MessageLite::SerializeAsString_abi_cxx11_();
      OptionsValue((string *)local_70,(string *)this);
      if (local_58 != auStack_50) {
        operator_delete(local_58);
      }
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      iVar2 = std::__cxx11::string::compare((char *)local_70);
      if (iVar2 != 0) {
        google::protobuf::StringPrintf_abi_cxx11_
                  ((char *)local_40,"%s.values_by_name[\"%s\"]",local_a0[0],
                   **(undefined4 **)(iVar3 + iVar1));
        google::protobuf::io::Printer::Print
                  (*(char **)(this + 0x24),
                   "$descriptor$.has_options = True\n$descriptor$._options = $options$\n",
                   (string *)"descriptor",(char *)local_40,(string *)"options");
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
      }
      if (local_70[0] != auStack_68) {
        operator_delete(local_70[0]);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + 0x14;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  if (local_a0[0] != auStack_98) {
    operator_delete(local_a0[0]);
  }
  return;
}
