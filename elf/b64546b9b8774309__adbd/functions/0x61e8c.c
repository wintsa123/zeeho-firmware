// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f3d0、FUN_0002e584、FUN_0002da22、FUN_0002f4d6，操作全局量 LAB_00061fca，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061e8c
// 地址：0x61e8c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00061e8c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_c;

  local_c = 0;
  local_18 = param_2;
  local_14 = param_1;
  while (puVar1 = local_14, local_18[1] != 0) {
    if (((int)local_14[1] < 1) || ((*(uint *)*local_14 & 1) == 0)) {
      if (((int)local_18[1] < 1) || ((*(uint *)*local_18 & 1) == 0)) {
        iVar2 = FUN_0002f3d0(local_14,local_14);
        if ((iVar2 == 0) || (iVar2 = FUN_0002f3d0(local_18,local_18), iVar2 == 0))
        goto LAB_00061fca;
        local_c = local_c + 1;
      }
      else {
        iVar2 = FUN_0002f3d0(local_14,local_14);
        if (iVar2 == 0) goto LAB_00061fca;
        iVar2 = FUN_0002e584(local_14,local_18);
        if (iVar2 < 0) {
          local_14 = local_18;
          local_18 = puVar1;
        }
      }
    }
    else if (((int)local_18[1] < 1) || ((*(uint *)*local_18 & 1) == 0)) {
      iVar2 = FUN_0002f3d0(local_18,local_18);
      if (iVar2 == 0) goto LAB_00061fca;
      iVar2 = FUN_0002e584(local_14,local_18);
      if (iVar2 < 0) {
        local_14 = local_18;
        local_18 = puVar1;
      }
    }
    else {
      iVar2 = FUN_0002da22(local_14,local_14,local_18);
      if ((iVar2 == 0) || (iVar2 = FUN_0002f3d0(local_14,local_14), iVar2 == 0)) goto LAB_00061fca;
      iVar2 = FUN_0002e584(local_14,local_18);
      if (iVar2 < 0) {
        local_14 = local_18;
        local_18 = puVar1;
      }
    }
  }
  if ((local_c != 0) && (iVar2 = FUN_0002f4d6(local_14,local_14,local_c), iVar2 == 0)) {
LAB_00061fca:
    local_14 = (undefined4 *)0x0;
  }
  return local_14;
}
