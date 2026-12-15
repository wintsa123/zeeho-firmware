// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025ccc、FUN_00025be8、FUN_0001cfe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026194
// 地址：0x26194
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026194(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (0 < *param_2) {
    iVar2 = 0;
    piVar1 = param_2;
    do {
      iVar2 = iVar2 + 1;
      if (piVar1[3] != 0) {
        FUN_00025ccc(param_1);
      }
      if (piVar1[4] != 0) {
        FUN_00025be8(param_1,piVar1[4],1);
      }
      FUN_0001cfe0(param_1,piVar1[2]);
      piVar1 = piVar1 + 4;
    } while (iVar2 < *param_2);
  }
  FUN_0001cfe0(param_1,param_2);
  return;
}
