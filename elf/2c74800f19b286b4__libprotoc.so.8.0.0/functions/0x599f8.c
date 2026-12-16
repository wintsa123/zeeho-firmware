// 功能：实现 GetBitFieldName[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::GetBitFieldName_abi_cxx11_、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::SimpleItoa_abi_cxx11_、std::__cxx11::string::_M_append、operator_delete，使用字符串 "bitFiel…
// 名称：GetBitFieldName[abi:cxx11]
// 地址：0x599f8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::GetBitFieldName[abi:cxx11](int) */

int google::protobuf::compiler::java::GetBitFieldName_abi_cxx11_(int param_1)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  *(void **)param_1 = (void *)(param_1 + 8);
  std::__cxx11::string::_M_construct<char_const*>(param_1,"bitField","",0);
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_28);
  std::__cxx11::string::_M_append((char *)param_1,(uint)local_28[0]);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  if (*(int *)(param_1 + 4) != 0x3fffffff) {
    std::__cxx11::string::_M_append((char *)param_1,0x75050);
    return param_1;
  }
  std::__throw_length_error("basic_string::append");
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  if (*(void **)param_1 != (void *)(param_1 + 8)) {
    operator_delete(*(void **)param_1);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
