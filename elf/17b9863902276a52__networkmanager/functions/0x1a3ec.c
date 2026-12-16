// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_dispose，操作全局量 PTR_FUN_0001a3ec_1_0003e3f0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a3ec
// 地址：0x1a3ec
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a3ec(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a3ec_1_0003e3f0;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
