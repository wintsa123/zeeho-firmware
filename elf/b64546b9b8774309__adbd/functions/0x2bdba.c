// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bb8e、FUN_0002cc08、FUN_00029df8、FUN_0004039e、FUN_0002a054，使用字符串 "obj_dat.c"，并访问全局量 DAT_000e4c80，根据条件分支处理。
// 名称：FUN_0002bdba
// 地址：0x2bdba
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002bdba(int param_1)

{
  int iVar1;
  int local_24 [4];
  int local_14;
  int *local_10;
  int local_c;

  local_24[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24[0] = 0;
  if ((DAT_000e4c80 == 0) && (iVar1 = FUN_0002bb8e(), iVar1 == 0)) {
    return 0;
  }
  local_10 = (int *)FUN_0002cc08(param_1);
  if (local_10 == (int *)0x0) goto LAB_0002bf3c;
  local_24[3] = FUN_00029df8(8,"obj_dat.c",0x100);
  if (local_24[3] != 0) {
    if ((local_10[3] != 0) && (*(int *)(param_1 + 0x10) != 0)) {
      local_24[0] = FUN_00029df8(8,"obj_dat.c",0x102);
      if (local_24[0] == 0) goto LAB_0002bf20;
    }
    if (*local_10 != 0) {
      local_24[1] = FUN_00029df8(8,"obj_dat.c",0x104);
      if (local_24[1] == 0) goto LAB_0002bf20;
    }
    if (local_10[1] == 0) {
LAB_0002be8a:
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        if (local_24[local_c] != 0) {
          *(int *)local_24[local_c] = local_c;
          *(int **)(local_24[local_c] + 4) = local_10;
          local_14 = FUN_0004039e(DAT_000e4c80,local_24[local_c]);
          if (local_14 != 0) {
            FUN_0002a054(local_14);
          }
        }
      }
      local_10[5] = local_10[5] & 0xfffffff2;
      return local_10[2];
    }
    local_24[2] = FUN_00029df8(8,"obj_dat.c",0x106);
    if (local_24[2] != 0) goto LAB_0002be8a;
  }
LAB_0002bf20:
  FUN_00020326(8,0x69,0x41,"obj_dat.c",0x119);
LAB_0002bf3c:
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if (local_24[local_c] != 0) {
      FUN_0002a054(local_24[local_c]);
    }
  }
  if (local_10 != (int *)0x0) {
    FUN_0002a054(local_10);
  }
  return 0;
}
