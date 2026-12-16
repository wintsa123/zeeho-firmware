// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002323e、FUN_0002c2a0、FUN_00020326，使用字符串 "tasn_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000266da
// 地址：0x266da
// 组件：adbd
// 反编译器：Ghidra 12.2

uint * FUN_000266da(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_14;
  int local_10;
  int *local_c;

  if ((*param_2 & 0x300) != 0) {
    uVar1 = param_2[4];
    puVar2 = (undefined4 *)(*(int *)(uVar1 + 4) + *param_1);
    if (puVar2 == (undefined4 *)0x0) {
      if (*(int *)(uVar1 + 0x18) != 0) {
        return *(uint **)(uVar1 + 0x18);
      }
    }
    else {
      if ((*param_2 & 0x100) == 0) {
        local_10 = FUN_0002323e(*puVar2);
      }
      else {
        local_10 = FUN_0002c2a0(*puVar2);
      }
      local_c = *(int **)(uVar1 + 0xc);
      for (local_14 = 0; local_14 < *(int *)(uVar1 + 0x10); local_14 = local_14 + 1) {
        if (local_10 == *local_c) {
          return (uint *)(local_c + 1);
        }
        local_c = local_c + 6;
      }
      if (*(int *)(uVar1 + 0x14) != 0) {
        return *(uint **)(uVar1 + 0x14);
      }
    }
    if (param_3 != 0) {
      FUN_00020326(0xd,0x6e,0xa4,"tasn_utl.c",0x114);
    }
    param_2 = (uint *)0x0;
  }
  return param_2;
}
