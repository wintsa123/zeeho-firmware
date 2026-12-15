// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_dispose，返回处理结果。
// 名称：FUN_00019374
// 地址：0x19374
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00019374(undefined4 param_1)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
