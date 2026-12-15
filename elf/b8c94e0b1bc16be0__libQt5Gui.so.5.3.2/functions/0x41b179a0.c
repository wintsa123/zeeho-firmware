// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b179a0
// 地址：0x41b179a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b179a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = **(undefined4 **)*param_1;
  puVar2 = *(undefined4 **)*param_2;
  **(undefined4 **)*param_1 = *puVar2;
  *puVar2 = uVar1;
  return;
}
