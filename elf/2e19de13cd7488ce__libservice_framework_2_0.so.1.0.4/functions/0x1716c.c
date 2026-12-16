// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_dispose、operator_delete，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001716c
// 地址：0x1716c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001716c(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  while (param_2 != (void *)0x0) {
    FUN_0001716c(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}
