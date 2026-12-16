// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ceaa、FUN_0005f7c8、FUN_0005f884、FUN_0002e05a、FUN_0008c62a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008cc0c
// 地址：0x8cc0c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008cc0c(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint auStack_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = 0;
  if (param_2 == param_3) {
    local_20 = FUN_0008ceaa(param_1,param_2,param_4,param_5);
  }
  else {
    FUN_0005f7c8(param_5);
    local_2c = (int *)FUN_0005f884(param_5);
    if (local_2c != (int *)0x0) {
      local_30 = param_3[1] + param_2[1] + 4;
      piVar1 = local_2c;
      if (local_2c[2] < local_30) {
        piVar1 = (int *)FUN_0002e05a(local_2c,local_30);
      }
      if (piVar1 != (int *)0x0) {
        local_2c[1] = local_30;
        for (local_14 = 0; local_14 < local_30; local_14 = local_14 + 1) {
          *(undefined4 *)(local_14 * 4 + *local_2c) = 0;
        }
        for (local_18 = 0; local_18 < param_3[1]; local_18 = local_18 + 2) {
          local_34 = *(undefined4 *)(local_18 * 4 + *param_3);
          if (local_18 + 1 == param_3[1]) {
            local_38 = 0;
          }
          else {
            local_38 = *(undefined4 *)((local_18 + 1) * 4 + *param_3);
          }
          for (local_14 = 0; local_14 < param_2[1]; local_14 = local_14 + 2) {
            local_3c = *(undefined4 *)(local_14 * 4 + *param_2);
            if (local_14 + 1 == param_2[1]) {
              local_40 = 0;
            }
            else {
              local_40 = *(undefined4 *)((local_14 + 1) * 4 + *param_2);
            }
            FUN_0008c62a(auStack_50,local_40,local_3c,local_38,local_34);
            for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
              *(uint *)((local_1c + local_14 + local_18) * 4 + *local_2c) =
                   auStack_50[local_1c] ^
                   *(uint *)((local_1c + local_14 + local_18) * 4 + *local_2c);
            }
          }
        }
        local_28 = local_2c[1];
        if (0 < local_28) {
          local_24 = (int *)((local_28 + 0x3fffffff) * 4 + *local_2c);
          while ((0 < local_28 &&
                 (piVar1 = local_24 + -1, iVar2 = *local_24, local_24 = piVar1, iVar2 == 0))) {
            local_28 = local_28 + -1;
          }
          local_2c[1] = local_28;
        }
        iVar2 = FUN_0008c7e0(param_1,local_2c,param_4);
        if (iVar2 != 0) {
          local_20 = 1;
        }
      }
    }
    FUN_0005f82e(param_5);
  }
  return local_20;
}
