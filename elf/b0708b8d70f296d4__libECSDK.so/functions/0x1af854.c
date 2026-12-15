// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af5a4，操作全局量 DAT_003624e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_001af854
// 地址：0x1af854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af854(int *param_1)

{
  int iVar1;
  int iVar2;

  if (0 < param_1[4]) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      FUN_001af5a4(*param_1 + iVar1,param_1);
    } while (iVar2 < param_1[4]);
  }
  (*DAT_003624e0)(*param_1);
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}
