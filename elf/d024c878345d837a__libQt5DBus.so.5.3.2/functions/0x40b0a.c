// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024264，返回处理结果。
// 名称：FUN_00040b0a
// 地址：0x40b0a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00040b0a(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_00024264();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
