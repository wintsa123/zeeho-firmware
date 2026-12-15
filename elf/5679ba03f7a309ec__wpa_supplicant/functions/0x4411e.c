// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00024f92、FUN_000256e6、FUN_000440ce，操作全局量 DAT_00044071，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004411e
// 地址：0x4411e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004411e(int *param_1)

{
  int iVar1;
  uint uVar2;
  int local_18 [3];

  FUN_000257a0(0x441d5,param_1,0);
  FUN_000257a0(&DAT_00044071,param_1,0);
  if (*param_1 != 0) {
    FUN_00024f92(local_18);
    iVar1 = *param_1;
    uVar2 = *(int *)(iVar1 + 0x58) - local_18[0];
    if ((int)uVar2 < 0) {
      if (((*(uint *)(iVar1 + 0x5c) & 0xc00) == 0) ||
         (iVar1 = (*(code *)param_1[4])(iVar1,param_1[5]), iVar1 == 0)) {
        uVar2 = 0;
      }
      else if (*(int *)*param_1 == 0) {
        uVar2 = 600;
      }
      else {
        uVar2 = *(int *)(*(int *)*param_1 + 0x58) - local_18[0];
        if (599 < (int)uVar2) {
          uVar2 = 600;
        }
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
    }
    FUN_000256e6(uVar2 + 1,0,0x441d5,param_1,0);
    iVar1 = *(int *)(param_1[2] + 0x3c0);
    if ((iVar1 == 0) && (iVar1 = FUN_000440ce(param_1,param_1[2] + 0x45c,0,0,0), iVar1 == 0)) {
      return;
    }
    if ((*(uint *)(iVar1 + 0x5c) & 0xc00) == 0) {
      uVar2 = *(int *)(*param_1 + 0x6c) - local_18[0];
      FUN_000256e6(uVar2 & ~((int)uVar2 >> 0x1f),0,&DAT_00044071,param_1,0);
    }
  }
  return;
}
