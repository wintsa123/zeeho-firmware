// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f714，读写参数对象字段。
// 名称：FUN_4192f724
// 地址：0x4192f724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f724(int param_1,int param_2,byte param_3)

{
  int iVar1;

  iVar1 = FUN_4192f714(param_1 + 0x338);
  iVar1 = iVar1 + param_2 * 8;
  *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xef | (param_3 & 1) << 4;
  return;
}
