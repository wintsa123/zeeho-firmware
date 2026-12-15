// 功能：实现 PrintFieldDescriptorsInDescriptor：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintFieldDescriptorsInDescriptor、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、PrintFieldDescriptor、google::protobuf::io::Printer:…
// 名称：PrintFieldDescriptorsInDescriptor
// 地址：0x6c928
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintFieldDescriptorsInDescriptor(google::protobuf::Descriptor
   const&, bool, std::__cxx11::string const&, int (google::protobuf::Descriptor::*)() const,
   google::protobuf::FieldDescriptor const* (google::protobuf::Descriptor::*)(int) const) const */

void google::protobuf::compiler::python::Generator::PrintFieldDescriptorsInDescriptor
               (Descriptor *param_1,bool param_2,string *param_3,_func_int *param_4,
               _func_FieldDescriptor_ptr_int *param_5)

{
  FieldDescriptor *pFVar1;
  code *pcVar2;
  _func_FieldDescriptor_ptr_int *p_Var3;
  int *piVar4;
  int *piVar5;
  uint in_stack_00000004;
  code *in_stack_00000008;
  uint in_stack_0000000c;
  int local_2c;

  local_2c = 0;
  google::protobuf::io::Printer::Print
            (*(char **)(param_1 + 0x24),"$list$=[\n",(string *)&DAT_0008a020);
  google::protobuf::io::Printer::Indent();
  piVar5 = (int *)((uint)param_2 + ((int)in_stack_00000004 >> 1));
  piVar4 = (int *)((uint)param_2 + ((int)in_stack_0000000c >> 1));
  while( true ) {
    p_Var3 = param_5;
    if ((in_stack_00000004 & 1) != 0) {
      p_Var3 = *(_func_FieldDescriptor_ptr_int **)(param_5 + *piVar5);
    }
    pFVar1 = (*p_Var3)((int)piVar5);
    if ((int)pFVar1 <= local_2c) break;
    pcVar2 = in_stack_00000008;
    if ((in_stack_0000000c & 1) != 0) {
      pcVar2 = *(code **)(in_stack_00000008 + *piVar4);
    }
    pFVar1 = (FieldDescriptor *)(*pcVar2)(piVar4,local_2c);
    local_2c = local_2c + 1;
    PrintFieldDescriptor((Generator *)param_1,pFVar1,SUB41(param_3,0));
    google::protobuf::io::Printer::Print(*(char **)(param_1 + 0x24));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(param_1 + 0x24));
  return;
}
