// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41ada9fe，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0bd28
// 地址：0x41b0bd28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0bd28(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *param_1 = *param_2;
  FUN_41ad6a76();
  param_1[1] = param_2[1];
  FUN_41ad6a76();
  FUN_41ada9fe(param_1 + 2,param_2 + 2);
  uVar1 = *(undefined1 *)(param_2 + 7);
  uVar2 = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 7) = uVar1;
  uVar3 = param_2[5];
  uVar4 = param_2[8];
  param_1[3] = uVar2;
  param_1[5] = uVar3;
  param_1[8] = uVar4;
  uVar2 = param_2[9];
  param_1[6] = param_2[6];
  param_1[9] = uVar2;
  return param_1;
}
