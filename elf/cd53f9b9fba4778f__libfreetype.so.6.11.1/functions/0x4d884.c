// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004d83c，读写参数对象字段。
// 名称：FUN_0004d884
// 地址：0x4d884
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d884(int param_1)

{
  int iVar1;

  iVar1 = FUN_0004cff4(param_1,*(undefined4 *)(param_1 + 8));
  FUN_0004d83c(iVar1,*(undefined4 *)(iVar1 + 8));
  return;
}
