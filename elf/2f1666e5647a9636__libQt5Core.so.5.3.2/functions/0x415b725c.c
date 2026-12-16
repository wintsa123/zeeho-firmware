// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_415b721a，根据条件分支处理，返回处理结果。
// 名称：FUN_415b725c
// 地址：0x415b725c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b725c(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(0x20);
    puVar1[2] = 0x80000000;
    *puVar1 = 0;
    puVar1[6] = 0x80000000;
    puVar1[4] = 0;
  }
  else {
    puVar1 = operator_new(0x20);
    FUN_415b721a(puVar1,param_1);
  }
  return puVar1;
}
