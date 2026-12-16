// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000170d6、std::__detail::_List_node_base::_M_unhook、operator_delete、FUN_000170e6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a05c
// 地址：0x1a05c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001a05c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iStack_1c;

  iStack_1c = param_2;
  FUN_000170d6(&iStack_1c,param_1 + 3,param_3,param_4,param_1);
  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar1[2] == param_2) {
      param_1[2] = param_1[2] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar1);
    }
    puVar1 = puVar2;
  }
  FUN_000170e6(&iStack_1c);
  return;
}
