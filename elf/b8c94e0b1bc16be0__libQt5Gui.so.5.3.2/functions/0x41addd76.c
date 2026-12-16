// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41addd76
// 地址：0x41addd76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41addd76(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}
