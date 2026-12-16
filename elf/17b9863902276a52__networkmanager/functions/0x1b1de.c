// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b1de
// 地址：0x1b1de
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b1de(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  param_1[1] = param_2;
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    puVar1 = operator_new(8);
    *param_1 = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return param_1;
}
