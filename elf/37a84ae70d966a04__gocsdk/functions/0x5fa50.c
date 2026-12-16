// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f894、FUN_0005f9b0、__stack_chk_fail，操作全局量 LAB_0005fb48，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005fa50
// 地址：0x5fa50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0005fa50(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_0005f894(*param_2,*param_2 + 0xc);
  iVar1 = *param_2;
  local_44 = extraout_s0;
  local_40 = extraout_s1;
  local_3c = extraout_s2;
  if (2 < (uint)((param_2[1] - iVar1 >> 2) * -0x55555555)) {
    iVar2 = 0x18;
    uVar3 = 2;
    do {
      FUN_0005f894(iVar1 + iVar2 + -0xc,iVar1 + iVar2);
      local_38 = extraout_s0_00;
      local_34 = extraout_s1_00;
      local_30 = extraout_s2_00;
      iVar1 = FUN_0005f9b0(&local_44,&local_38);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        goto LAB_0005fb48;
      }
      iVar1 = *param_2;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < (uint)((param_2[1] - iVar1 >> 2) * -0x55555555));
  }
  *(undefined1 *)(param_1 + 3) = 1;
  *param_1 = local_44;
  param_1[1] = local_40;
  param_1[2] = local_3c;
LAB_0005fb48:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
