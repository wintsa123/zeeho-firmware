// 功能：实现 FixForeignFieldsInDescriptor：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixForeignFieldsInDescriptor、std::__cxx11::string::_M_construct<char_const*>、FixForeignFieldsInField、operator_delete、FixContainingTypeInDescriptor<google::protobuf::D…
// 名称：FixForeignFieldsInDescriptor
// 地址：0x6af40
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixForeignFieldsInDescriptor(google::protobuf::Descriptor
   const&, google::protobuf::Descriptor const*) const */

void __thiscall
google::protobuf::compiler::python::Generator::FixForeignFieldsInDescriptor
          (Generator *this,Descriptor *param_1,Descriptor *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  if (0 < *(int *)(param_1 + 0x20)) {
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 0x40;
      iVar1 = iVar1 + 1;
      FixForeignFieldsInDescriptor(this,(Descriptor *)(*(int *)(param_1 + 0x24) + iVar3),param_1);
    } while (iVar1 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar1 = 0;
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x1c);
      local_40[0] = auStack_38;
      std::__cxx11::string::_M_construct<char_const*>((string *)local_40,"fields_by_name","",0);
      FixForeignFieldsInField(this,param_1,(FieldDescriptor *)(iVar2 + iVar1),(string *)local_40);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x48;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  FixContainingTypeInDescriptor<google::protobuf::Descriptor>(this,param_1,param_2);
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 0x20;
      iVar1 = iVar1 + 1;
      FixContainingTypeInDescriptor<google::protobuf::EnumDescriptor>
                (this,(EnumDescriptor *)(*(int *)(param_1 + 0x2c) + iVar3),param_1);
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}
