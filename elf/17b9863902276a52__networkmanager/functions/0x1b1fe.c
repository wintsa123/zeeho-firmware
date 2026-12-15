// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b1fe
// 地址：0x1b1fe
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b1fe(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;

  param_1[1] = param_2[1];
  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    HierarchicalStateMachine::atomic::add(piVar1,1);
  }
  return param_1;
}
