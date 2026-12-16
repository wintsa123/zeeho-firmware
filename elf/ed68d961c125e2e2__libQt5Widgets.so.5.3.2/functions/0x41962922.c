// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_41962922
// 地址：0x41962922
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41962922(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar2 = *(undefined4 **)*param_1;
  uVar5 = *puVar2;
  puVar3 = *(undefined4 **)*param_2;
  uVar4 = puVar2[1];
  uVar1 = puVar3[1];
  *puVar2 = *puVar3;
  puVar2[1] = uVar1;
  *puVar3 = uVar5;
  puVar3[1] = uVar4;
  return;
}
