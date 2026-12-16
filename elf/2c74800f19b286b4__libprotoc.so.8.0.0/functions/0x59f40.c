// 功能：实现 GenerateGetBitFromLocal[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::GenerateGetBitFromLocal_abi_cxx11_、std::__cxx11::string::_M_construct<char_const*>、FUN_00059b68、operator_delete，操作全局量 DAT_000800d4、DAT_000800d9，根据条件分支处理，返回处理结果。
// 名称：GenerateGetBitFromLocal[abi:cxx11]
// 地址：0x59f40
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::GenerateGetBitFromLocal[abi:cxx11](int) */

java * __thiscall
google::protobuf::compiler::java::GenerateGetBitFromLocal_abi_cxx11_(java *this,int param_1)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_30[0] = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(local_30,&DAT_000800d4,&DAT_000800d9,0);
  FUN_00059b68(this,local_30,param_1);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return this;
}
