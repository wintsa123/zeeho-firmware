// 功能：实现 PrintTopLevelExtensions：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintTopLevelExtensions、std::__cxx11::string::_M_construct<char*>、std::__throw_length_error、operator_delete、__cxa_end_cleanup，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：PrintTopLevelExtensions
// 地址：0x6c7cc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintTopLevelExtensions() const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintTopLevelExtensions(Generator *this)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *local_58;
  int local_54;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar2 = *(int *)(this + 8);
  if (0 < *(int *)(iVar2 + 0x3c)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(iVar2 + 0x40);
      piVar1 = *(int **)(iVar5 + iVar4 * 0x48);
      iVar2 = *piVar1;
      local_58 = local_50;
      std::__cxx11::string::_M_construct<char*>(&local_58,iVar2,piVar1[1] + iVar2,0);
      if (0x3fffffffU - local_54 < 0xd) {
        std::__throw_length_error("basic_string::append");
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      std::__cxx11::string::_M_append((char *)&local_58,0x800f8);
      if (local_58 != local_58 + local_54) {
        pbVar3 = local_58 + -1;
        do {
          pbVar3 = pbVar3 + 1;
          if (*pbVar3 - 0x61 < 0x1a) {
            *pbVar3 = *pbVar3 - 0x20;
          }
        } while (pbVar3 != local_58 + local_54 + -1);
      }
      pcVar6 = *(char **)(this + 0x24);
      google::protobuf::SimpleItoa_abi_cxx11_((int)local_40);
      google::protobuf::io::Printer::Print
                (pcVar6,"$constant_name$ = $number$\n",(string *)"constant_name",(char *)&local_58,
                 (string *)"number");
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24),"$name$ = ",(string *)0x7ecac);
      PrintFieldDescriptor(this,(FieldDescriptor *)(iVar5 + iVar4 * 0x48),true);
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
      iVar2 = *(int *)(this + 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x3c));
  }
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  return;
}
