// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004db98，读写参数对象字段。
// 名称：FUN_0004e33c
// 地址：0x4e33c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004e33c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0004cff4(param_1,*(undefined4 *)(param_1 + 8));
  FUN_0004db98(iVar1,*(undefined4 *)(iVar1 + 8),param_2,param_4);
  return;
}
