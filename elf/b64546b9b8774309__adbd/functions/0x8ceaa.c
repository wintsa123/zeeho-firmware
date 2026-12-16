// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e05a、FUN_0008c7e0、FUN_0005f82e，操作全局量 DAT_000c78c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008ceaa
// 地址：0x8ceaa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ceaa(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_18;
  int *local_14;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  FUN_0005f7c8(param_4);
  piVar1 = (int *)FUN_0005f884(param_4);
  if (piVar1 == (int *)0x0) {
    local_10 = 0;
  }
  else {
    piVar2 = piVar1;
    if (piVar1[2] < param_2[1] * 2) {
      piVar2 = (int *)FUN_0002e05a(piVar1,param_2[1] << 1);
    }
    if (piVar2 != (int *)0x0) {
      local_c = param_2[1];
      while (local_c = local_c + -1, -1 < local_c) {
        *(uint *)(local_c * 8 + 4 + *piVar1) =
             *(uint *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 0x10 & 0xf) * 4) |
             *(int *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 0x1c) * 4) << 0x18 |
             *(int *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 0x18 & 0xf) * 4) << 0x10
             | *(int *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 0x14 & 0xf) * 4) << 8;
        *(uint *)(local_c * 8 + *piVar1) =
             *(uint *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) & 0xf) * 4) |
             *(int *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 0xc & 0xf) * 4) << 0x18
             | *(int *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 8 & 0xf) * 4) << 0x10
             | *(int *)(&DAT_000c78c8 + (*(uint *)(local_c * 4 + *param_2) >> 4 & 0xf) * 4) << 8;
      }
      piVar1[1] = param_2[1] << 1;
      local_18 = piVar1[1];
      if (0 < local_18) {
        local_14 = (int *)((local_18 + 0x3fffffff) * 4 + *piVar1);
        while ((0 < local_18 && (*local_14 == 0))) {
          local_18 = local_18 + -1;
          local_14 = local_14 + -1;
        }
        piVar1[1] = local_18;
      }
      iVar3 = FUN_0008c7e0(param_1,piVar1,param_3);
      if (iVar3 != 0) {
        local_10 = 1;
      }
    }
    FUN_0005f82e(param_4);
  }
  return local_10;
}
