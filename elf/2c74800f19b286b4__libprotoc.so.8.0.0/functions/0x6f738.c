// 功能：实现 FixContainingTypeInDescriptor<google::protobuf::EnumDescriptor>：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixContainingTypeInDescriptor<google::protobuf::EnumDescriptor>、ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>、ModuleL…
// 名称：FixContainingTypeInDescriptor<google::protobuf::EnumDescriptor>
// 地址：0x6f738
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::compiler::python::Generator::FixContainingTypeInDescriptor<google::protobuf::EnumDescriptor>(google::protobuf::EnumDescriptor
   const&, google::protobuf::Descriptor const*) const */

void __thiscall
google::protobuf::compiler::python::Generator::
FixContainingTypeInDescriptor<google::protobuf::EnumDescriptor>
          (Generator *this,EnumDescriptor *param_1,Descriptor *param_2)

{
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  if (param_2 == (Descriptor *)0x0) {
    return;
  }
  ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>((EnumDescriptor *)local_48);
  ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)local_30);
  google::protobuf::io::Printer::Print
            (*(char **)(this + 0x24),"$nested_name$.containing_type = $parent_name$;\n",
             (string *)"nested_name",(char *)local_48,(string *)"parent_name");
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  return;
}
