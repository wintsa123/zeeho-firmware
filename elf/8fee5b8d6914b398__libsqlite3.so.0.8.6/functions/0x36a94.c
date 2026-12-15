// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000369d4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00036a94
// 地址：0x36a94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00036a94(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;

  if (0 < *param_2) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined4 *)(param_2[1] + iVar3);
      iVar3 = iVar3 + 0x14;
      iVar2 = FUN_000369d4(param_1,*puVar1,param_3,param_2[1],param_4);
      if (iVar2 != 0) {
        return 2;
      }
      param_3 = extraout_r2;
    } while (iVar4 < *param_2);
  }
  return 0;
}
