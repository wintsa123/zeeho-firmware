// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000189ec、std::__cxx11::string::_M_dispose、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bb16
// 地址：0x1bb16
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001bb16(void *param_1)

{
  if (*(int *)((int)param_1 + 0x28) != 0) {
    FUN_000189ec((int)param_1 + 0x28);
  }
  std::__cxx11::string::_M_dispose();
  operator_delete(param_1);
  return;
}
