// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c49e0，根据条件分支处理，返回处理结果。
// 名称：FUN_0009a15c
// 地址：0x9a15c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0009a15c(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    return 1;
  }
  iVar1 = *param_1;
  if (iVar1 != 2) {
    if ((iVar1 == 3) || (iVar1 == 0)) {
      if (DAT_000c49e0 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 2;
      }
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
