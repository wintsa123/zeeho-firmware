// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187385a，读写参数对象字段。
// 名称：FUN_41952246
// 地址：0x41952246
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41952246(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_4187385a(*(undefined4 *)(param_2 + 0x24));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x100) = uVar1;
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
  return;
}
