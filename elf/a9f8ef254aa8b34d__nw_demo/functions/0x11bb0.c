// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_dispose，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011bb0
// 地址：0x11bb0
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void FUN_00011bb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    std::__cxx11::string::_M_dispose();
  }
  return;
}
