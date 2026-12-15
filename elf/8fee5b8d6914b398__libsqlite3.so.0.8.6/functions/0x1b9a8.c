// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location，操作全局量 DAT_0009958c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b9a8
// 地址：0x1b9a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001b9a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = (*DAT_0009958c)(param_1,DAT_0009958c,param_3,param_4);
    if (-1 < iVar2) {
      return iVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return iVar2;
}
