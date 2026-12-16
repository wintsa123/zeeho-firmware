// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_construct<char*>、std::__cxx11::string::_M_append、std::__throw_length_error、google::protobuf::SimpleItoa_abi_cxx11_、operator_delete，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00089efc
// 地址：0x89efc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

char * FUN_00089efc(char *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  iVar1 = param_2[1];
  *(char **)param_1 = param_1 + 8;
  std::__cxx11::string::_M_construct<char*>(param_1,*param_2,*param_2 + iVar1,0);
  if (*(char *)(param_3 + 8) == '\0') {
    std::__cxx11::string::_M_append(param_1,*(uint *)*param_3);
  }
  else {
    if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_1,0x9e12c);
    std::__cxx11::string::_M_append(param_1,*(uint *)param_3[1]);
    if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_1,0xa04e4);
  }
  if (param_4 != -1) {
    if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_1,0xa4168);
    google::protobuf::SimpleItoa_abi_cxx11_((protobuf *)local_30,param_4);
    std::__cxx11::string::_M_append(param_1,(uint)local_30[0]);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_1,0xa0500);
  }
  if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,0xa533c);
  return param_1;
}
