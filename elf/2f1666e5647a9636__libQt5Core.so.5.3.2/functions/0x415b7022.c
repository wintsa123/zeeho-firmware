// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d67c6，读写参数对象字段，返回处理结果。
// 名称：FUN_415b7022
// 地址：0x415b7022
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b7022(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_414d67c6(*param_2);
  uVar2 = FUN_414d67c6(param_2[1]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}
