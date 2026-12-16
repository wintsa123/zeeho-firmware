// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_00019792，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a30a
// 地址：0x1a30a
// 组件：networkmanager
// 反编译器：Ghidra 12.2

string * FUN_0001a30a(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  FUN_00019792(param_1 + 0x18,param_2 + 0x18);
  return param_1;
}
