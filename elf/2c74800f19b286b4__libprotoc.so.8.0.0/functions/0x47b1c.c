// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_construct<char_const*>、google::protobuf::StringReplace、operator_delete，使用字符串 "::"，根据条件分支处理，返回处理结果。
// 名称：FUN_00047b1c
// 地址：0x47b1c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

string * FUN_00047b1c(string *param_1,string *param_2)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_50[0] = auStack_48;
  std::__cxx11::string::_M_construct<char_const*>((string *)local_50,".","",0);
  local_38[0] = auStack_30;
  std::__cxx11::string::_M_construct<char_const*>(local_38,"::","",0);
  google::protobuf::StringReplace(param_1,param_2,(string *)local_50,SUB41(local_38,0));
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  return param_1;
}
