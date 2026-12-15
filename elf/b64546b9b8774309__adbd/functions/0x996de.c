// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099816、FUN_00098b6c、FUN_00098b9c，操作全局量 DAT_000e31d8，根据条件分支处理。
// 名称：FUN_000996de
// 地址：0x996de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000996de(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_18 = 0;
  local_1c = param_1;
  if (param_1 == (undefined4 *)0x0) {
    local_1c = &local_18;
  }
  local_14 = FUN_00099816(param_5);
  if (local_14 == 0) {
    local_10 = FUN_00098b6c(local_1c,param_2,param_3,param_4,DAT_000e31d8 & 0x2806);
  }
  else {
    local_c = *(uint *)(local_14 + 0xc);
    if ((*(uint *)(local_14 + 0x10) & 2) == 0) {
      local_c = DAT_000e31d8 & local_c;
    }
    local_10 = FUN_00098b9c(local_1c,param_2,param_3,param_4,local_c,*(undefined4 *)(local_14 + 4),
                            *(undefined4 *)(local_14 + 8));
  }
  if (local_10 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *local_1c;
  }
  return uVar1;
}
