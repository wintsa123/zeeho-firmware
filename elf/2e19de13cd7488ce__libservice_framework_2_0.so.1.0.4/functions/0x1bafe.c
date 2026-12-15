// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000189ec、std::__cxx11::string::_M_dispose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bafe
// 地址：0x1bafe
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_0001bafe(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_000189ec(param_1 + 0x18);
  }
  std::__cxx11::string::_M_dispose();
  return param_1;
}
