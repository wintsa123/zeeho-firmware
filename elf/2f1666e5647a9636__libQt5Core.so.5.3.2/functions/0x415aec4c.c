// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、FUN_414d5546、FUN_415ac33a、FUN_4150a040、FUN_415a9f10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415aec4c
// 地址：0x415aec4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415aec4c(undefined4 *param_1)

{
  int iVar1;

  FUN_414d7bdc(param_1 + 5);
  iVar1 = FUN_414d5546(param_1[4]);
  if (iVar1 == 0) {
    FUN_415ac33a(param_1[4]);
  }
  iVar1 = FUN_414d5546(param_1[3]);
  if (iVar1 == 0) {
    FUN_4150a040(param_1[3]);
  }
  iVar1 = FUN_414d5546(param_1[2]);
  if (iVar1 == 0) {
    FUN_415a9f10(param_1[2]);
  }
  FUN_415155e0(param_1 + 1);
  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_415aeb62(*param_1);
  }
  return param_1;
}
