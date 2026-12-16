// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、FUN_4156b666，操作全局量 DAT_4178d668，根据条件分支处理，返回处理结果。
// 名称：FUN_4156c074
// 地址：0x4156c074
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156c074(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_4156b666(*param_1);
  }
  if (DAT_4178d668 == -1) {
    DAT_4178d668 = -2;
  }
  return param_1;
}
